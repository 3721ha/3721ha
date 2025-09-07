#include "cell_bookmgr.h"
#include "ui_cell_bookmgr.h"

Cell_BookMgr::Cell_BookMgr(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Cell_BookMgr)
{
    ui->setupUi(this);
}

Cell_BookMgr::~Cell_BookMgr()
{
    delete ui;
}
