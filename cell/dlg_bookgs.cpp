#include "dlg_bookgs.h"
#include "ui_dlg_bookgs.h"
#include <lib/sqlmgr.h>

Dlg_BookGS::Dlg_BookGS(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Dlg_BookGS)
{
    ui->setupUi(this);
}

Dlg_BookGS::~Dlg_BookGS()
{
    delete ui;
}

void Dlg_BookGS::setType(bool isReturn)
{
    m_isReturn = isReturn;
    ui->btn_get->setText("归还");
}

void Dlg_BookGS::setBookId(QString ISBN)
{
    m_ISBN = ISBN;
}

void Dlg_BookGS::on_btn_get_clicked()
{
    qDebug() << "进入on_btn_get_clicked";
    do
    {
        auto strName = ui->le_user->text();
        auto strPass = ui->le_password->text();
        QString userid = "0";
        auto ret = SqlMgr::getInstance()->login(strName,strPass,userid);
        if(!ret)
        {
            this->done(0);
            break;
        }
        if(m_isReturn)
        {
            SqlMgr::getInstance()->returnbook(userid,m_ISBN);
        }
        else
        {
             SqlMgr::getInstance()->borrowbook(userid,m_ISBN);
        }

        this->done(1);
    }while(false);
}

void Dlg_BookGS::on_btn_cancel_clicked()
{
    this->done(0);
}

