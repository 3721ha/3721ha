#include "dlg_login.h"
#include "ui_dlg_login.h"
#include "lib/sqlmgr.h"
#include <QMessageBox>
Dlg_Login::Dlg_Login(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Dlg_Login)
{
    ui->setupUi(this);
}

Dlg_Login::~Dlg_Login()
{
    delete ui;
}

void Dlg_Login::on_btn_login_clicked()
{
    QString ISBN = "0";
    auto ret = SqlMgr::getInstance()->login(ui->lb_txt1->text(),ui->lb_txt2->text(),ISBN);
    if(ret)
    {
        setResult(1);
        hide();
    }
    else
    {
        QMessageBox::information(nullptr,"信息","用户名或密码错误");
    }
}

void Dlg_Login::on_pushButton_2_clicked()
{
    setResult(0);
    hide();
}

