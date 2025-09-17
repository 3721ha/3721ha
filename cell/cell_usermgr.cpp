#include "cell_usermgr.h"
#include "ui_cell_usermgr.h"
#include "lib/sqlmgr.h"
#include <QStandardItem>
#include <QMessageBox>
#include <QFileDialog>
#include <QFile>

Cell_UserMgr::Cell_UserMgr(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Cell_UserMgr)
{
    ui->setupUi(this);
    ui->tableView->setModel(&m_model);
    ui->tableView->setEditTriggers(QAbstractItemView::NoEditTriggers);
    ui->tableView->setSelectionBehavior(QAbstractItemView::SelectRows);
    m_model.setHorizontalHeaderLabels(QStringList{"用户id","用户名","密码","年级","部门","权限"});
}

Cell_UserMgr::~Cell_UserMgr()
{
    delete ui;
}

void Cell_UserMgr::initPage(QString strCondition)
{
    //查询数据库并且显示
    auto l = SqlMgr::getInstance()->getUsers(strCondition);
    m_model.clear();
    m_model.setHorizontalHeaderLabels(QStringList{"用户id","用户名","密码","年级","部门","权限"});
    for(int i = 0;i<l.size();i++)
    {
        QList<QStandardItem*> items;
        for(int j = 0;j<l[i].size();j++)
        {
            items.append(new QStandardItem(l[i][j]));
        }
        m_model.appendRow(items);
    }
}

void Cell_UserMgr::on_btn_del_clicked()
{
    //删除用户
    int r = ui->tableView->currentIndex().row();
    if(r<0)
    {
        QMessageBox::information(nullptr,"信息","无选中用户");
    }
    else
    {
        auto id = m_model.item(r,0)->text();
        SqlMgr::getInstance()->delUser(id);
        initPage();
    }
}

// 定义编码转换函数（GBK 转 UTF-8）
static QString gbkToUtf8(const QString &gbkStr)
{
    QByteArray gbkData = gbkStr.toLocal8Bit(); // 转为GBK字节流
    return QString::fromUtf8(gbkData);        // 转为UTF-8字符串
}

void Cell_UserMgr::on_btn_import_clicked()
{
    //导入用户

    auto strPath = QFileDialog::getOpenFileName(nullptr,"输入文件路径");
    if(!strPath.isEmpty())
    {
        QFile f(strPath);
        if (!f.open(QFile::ReadOnly)) { // 增加文件打开失败判断
            QMessageBox::information(nullptr, "错误", "文件打开失败");
            return;
        }

        QVector<QStringList> vecData;
        while(!f.atEnd())
        {
            QByteArray lineData = f.readLine(); // 先读取字节流
            QString str = QString::fromLocal8Bit(lineData); // GBK字节流转UTF-8字符串
            auto l = str.split(",");

            // 原逻辑保留，无需再调用编码转换函数
            if(l.size() != 6)
            {
                QMessageBox::information(nullptr,"信息","导入失败");
                f.close(); // 关闭文件
                return;
            }
            l[5] = l[5].trimmed();//去除空白字符
            vecData.push_back(l);
        }
        f.close(); // 关闭文件

        SqlMgr::getInstance()->AddUser(vecData);
        ui->le_search->clear();
        initPage();
    }
}

void Cell_UserMgr::on_le_search_textChanged(const QString &arg1)
{
    QString strCond = QString("where username like '%%1%'").arg(arg1);
    initPage(strCond);
}

