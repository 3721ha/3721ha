#include "dlg_bookau.h"
#include "ui_dlg_bookau.h"
#include "lib/sqlmgr.h"
#include "cell_bookmgr.h"

Dlg_BookAU::Dlg_BookAU(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Dlg_BookAU)
{
    ui->setupUi(this);
}

Dlg_BookAU::~Dlg_BookAU()
{
    delete ui;
}

void Dlg_BookAU::setType(QString ISBN)
{
     m_ISBN = ISBN;
    //执行SQL语句获取图书信息并显示
     auto l = SqlMgr::getInstance()->getBooks(QString("where ISBN = %1").arg(ISBN));
     if(1 == l.size())
     {
         auto data = l[0];
         ui->le_ISBN->setText(data[0]);
         ui->le_name->setText(data[1]);
         ui->le_author->setText(data[2]);
         ui->le_ph->setText(data[3]);
         ui->cb1->setCurrentText(data[4]);
         ui->cb2->setCurrentText(data[5]);
         ui->cb2->setCurrentText(data[6]);
         ui->le_count->setText(data[7]);
         ui->le_price->setText(data[8]);
     }
}

void Dlg_BookAU::on_btn_ok_clicked()
{
    if( "-1" != m_ISBN)
    {
        QStringList l;
        l<<m_ISBN;
        l<<ui->le_ISBN->text();
        l<<ui->le_name->text();
        l<<ui->le_author->text();
        l<<ui->le_ph->text();
        l<<ui->cb1->currentText();
        l<<ui->cb2->currentText();
        l<<ui->cb3->currentText();
        l<<ui->le_count->text();
        l<<ui->le_price->text();
        //更新
        SqlMgr::getInstance()->UpdateBooks(l);
    }
    else
    {
            QStringList addList;
            addList << ui->le_ISBN->text();    // ISBN
            addList << ui->le_name->text();    // name
            addList << ui->le_author->text();  // author
            addList << ui->le_ph->text();      // publishinghouse
            addList << ui->cb1->currentText(); // type1
            addList << ui->cb2->currentText(); // type2
            addList << ui->cb3->currentText(); // type3
            addList << ui->le_count->text();   // count
            addList << ui->le_price->text();   // price

            QVector<QStringList> vec;
            vec.push_back(addList);
            SqlMgr::getInstance()->AddBooks(vec);

    }
    Cell_BookMgr::getInstance()->initPage();
    this->hide();
}

void Dlg_BookAU::on_btn_cancel_clicked()
{
    this->hide();
}

