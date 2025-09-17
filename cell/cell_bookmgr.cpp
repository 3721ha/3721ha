#include "cell_bookmgr.h"
#include "ui_cell_bookmgr.h"
#include "lib/sqlmgr.h"
#include <QMessageBox>
#include "dlg_bookau.h"
#include "dlg_bookgs.h"
Cell_BookMgr::Cell_BookMgr(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Cell_BookMgr)
{
    ui->setupUi(this);
    ui->tableView->setModel(&m_model);
    ui->tableView->setEditTriggers(QAbstractItemView::NoEditTriggers);
    ui->tableView->setSelectionBehavior(QAbstractItemView::SelectRows);
}

Cell_BookMgr::~Cell_BookMgr()
{
    delete ui;
}

void Cell_BookMgr::initPage(QString strCondtion)
{
    //查询数据库并且显示
    auto l = SqlMgr::getInstance()->getBooks(strCondtion);
    qDebug() << "查到多少条数据：" << l.size(); // 看数量是否变化
    m_model.clear();
    m_model.setHorizontalHeaderLabels(QStringList{"图书ISBN","图书名称","作者","出版社","类型1","类型2","类型3","数量","价格","图片"});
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

Cell_BookMgr *Cell_BookMgr::getInstance()
{
    static Cell_BookMgr instance; // 静态局部变量，保证全局唯一实例
    return &instance;
}

void Cell_BookMgr::on_btn_add_clicked()
{
    Dlg_BookAU dlg;
    dlg.exec();
    initPage();
}


void Cell_BookMgr::on_btn_bk_clicked()
{

}


void Cell_BookMgr::on_btn_del_clicked()
{
    //删除图书
    int r = ui->tableView->currentIndex().row();
    if(r<0)
    {
        QMessageBox::information(nullptr,"信息","无选中图书");
    }
    else
    {
        auto ISBN = m_model.item(r,0)->text();
        auto str = SqlMgr::getInstance()->delBook(ISBN);
        initPage();
        QMessageBox::information(nullptr,"信息",str.isEmpty()?"删除成功":str);

    }
}


void Cell_BookMgr::on_btn_get_clicked()
{
    int r = ui->tableView->currentIndex().row();
    if(r < 0)
    {
        return;
    }
    auto ISBN = m_model.item(r,0)->text();

    auto cnt = m_model.item(r,7)->text().toInt();
    if(cnt <= 0)
    {
        QMessageBox::information(nullptr,"信息","借阅失败,无库存");
    }
    Dlg_BookGS dlg;
    dlg.setBookId(ISBN);
    int ret  = dlg.exec();
    QMessageBox::information(nullptr,"信息",ret?"借阅成功":"借阅失败");
    if(ret)
    {
        initPage();
    }
}


void Cell_BookMgr::on_btn_update_clicked()
{
    int r = ui->tableView->currentIndex().row();
    if(r<0)
    {
        QMessageBox::information(nullptr,"信息","无选中图书");
    }
    else
    {
        auto ISBN = m_model.item(r,0)->text();
        Dlg_BookAU dlg;
        dlg.setType(ISBN);
        dlg.exec();
        initPage();
    }

}


void Cell_BookMgr::on_le_search_textChanged(const QString &arg1)
{
    QString strCond = QString("where name like '%%1%' or ISBN like '%%1%' or author like '%%1%' or type1 like '%%1%' or type3 like '%%1%'").arg(arg1);
    initPage(strCond);
}

