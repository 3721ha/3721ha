#include "cell_record.h"
#include "dlg_bookgs.h"
#include "ui_cell_record.h"

#include <lib/sqlmgr.h>

#include <QMessageBox>

Cell_Record::Cell_Record(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Cell_Record)
{
    ui->setupUi(this);
    ui->tableView->setModel(&m_model);
    ui->tableView->setEditTriggers(QAbstractItemView::NoEditTriggers);
    ui->tableView->setSelectionBehavior(QAbstractItemView::SelectRows);
    m_model.setHorizontalHeaderLabels(QStringList{"用户id","用户名","密码","年级","部门","权限"});
}

Cell_Record::~Cell_Record()
{
    delete ui;
}

void Cell_Record::initPage(QString strCondtion)
{
    m_model.clear();
    m_model.setHorizontalHeaderLabels(QStringList{"借阅编号","用户id","ISBN","起始时间","截止时间"});
    auto l = SqlMgr::getInstance()->getRecord(strCondtion);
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

void Cell_Record::on_btn_clear_clicked()
{
    SqlMgr::getInstance()->clearRecord();
    initPage();

}


void Cell_Record::on_le_search_textChanged(const QString &arg1)
{
        QString strCond = QString("where ISBN like '%%1%' or userid like '%%1%' or type1 like '%%1%' or type2 like '%%1%' or type3 like '%%1%'").arg(arg1);
        initPage(strCond);

}


void Cell_Record::on_pushButton_clicked()
{
    int r = ui->tableView->currentIndex().row();
    if(r < 0)
    {
        return;
    }
    auto ISBN = m_model.item(r,2)->text();

    Dlg_BookGS dlg;
    dlg.setType(true);
    dlg.setBookId(ISBN);
    int ret  = dlg.exec();
    QMessageBox::information(nullptr,"信息",ret?"归还成功":"归还失败");
    if(ret)
    {
        initPage();
    }
}

