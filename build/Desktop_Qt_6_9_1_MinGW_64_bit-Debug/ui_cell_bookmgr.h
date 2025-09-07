/********************************************************************************
** Form generated from reading UI file 'cell_bookmgr.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CELL_BOOKMGR_H
#define UI_CELL_BOOKMGR_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTableView>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Cell_BookMgr
{
public:
    QGridLayout *gridLayout_2;
    QLabel *label_2;
    QWidget *widget;
    QGridLayout *gridLayout;
    QPushButton *pushButton_3;
    QPushButton *pushButton;
    QSpacerItem *horizontalSpacer;
    QLineEdit *lineEdit;
    QPushButton *pushButton_5;
    QPushButton *pushButton_2;
    QPushButton *pushButton_4;
    QLabel *label;
    QTableView *tableView;

    void setupUi(QWidget *Cell_BookMgr)
    {
        if (Cell_BookMgr->objectName().isEmpty())
            Cell_BookMgr->setObjectName("Cell_BookMgr");
        Cell_BookMgr->resize(614, 363);
        gridLayout_2 = new QGridLayout(Cell_BookMgr);
        gridLayout_2->setObjectName("gridLayout_2");
        label_2 = new QLabel(Cell_BookMgr);
        label_2->setObjectName("label_2");

        gridLayout_2->addWidget(label_2, 0, 0, 1, 1);

        widget = new QWidget(Cell_BookMgr);
        widget->setObjectName("widget");
        gridLayout = new QGridLayout(widget);
        gridLayout->setObjectName("gridLayout");
        pushButton_3 = new QPushButton(widget);
        pushButton_3->setObjectName("pushButton_3");

        gridLayout->addWidget(pushButton_3, 0, 5, 1, 1);

        pushButton = new QPushButton(widget);
        pushButton->setObjectName("pushButton");

        gridLayout->addWidget(pushButton, 0, 3, 1, 1);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        gridLayout->addItem(horizontalSpacer, 0, 8, 1, 1);

        lineEdit = new QLineEdit(widget);
        lineEdit->setObjectName("lineEdit");

        gridLayout->addWidget(lineEdit, 0, 2, 1, 1);

        pushButton_5 = new QPushButton(widget);
        pushButton_5->setObjectName("pushButton_5");

        gridLayout->addWidget(pushButton_5, 0, 7, 1, 1);

        pushButton_2 = new QPushButton(widget);
        pushButton_2->setObjectName("pushButton_2");

        gridLayout->addWidget(pushButton_2, 0, 4, 1, 1);

        pushButton_4 = new QPushButton(widget);
        pushButton_4->setObjectName("pushButton_4");

        gridLayout->addWidget(pushButton_4, 0, 6, 1, 1);

        label = new QLabel(widget);
        label->setObjectName("label");
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(label, 0, 1, 1, 1);


        gridLayout_2->addWidget(widget, 1, 0, 1, 1);

        tableView = new QTableView(Cell_BookMgr);
        tableView->setObjectName("tableView");

        gridLayout_2->addWidget(tableView, 2, 0, 1, 1);


        retranslateUi(Cell_BookMgr);

        QMetaObject::connectSlotsByName(Cell_BookMgr);
    } // setupUi

    void retranslateUi(QWidget *Cell_BookMgr)
    {
        Cell_BookMgr->setWindowTitle(QCoreApplication::translate("Cell_BookMgr", "Form", nullptr));
        label_2->setText(QCoreApplication::translate("Cell_BookMgr", "Qt\345\233\276\344\271\246\347\256\241\347\220\206\347\263\273\347\273\237/\345\233\276\344\271\246\347\256\241\347\220\206", nullptr));
        pushButton_3->setText(QCoreApplication::translate("Cell_BookMgr", "\345\210\240\351\231\244", nullptr));
        pushButton->setText(QCoreApplication::translate("Cell_BookMgr", "\345\242\236\345\212\240", nullptr));
        pushButton_5->setText(QCoreApplication::translate("Cell_BookMgr", "\345\233\276\344\271\246\345\200\237\351\230\205", nullptr));
        pushButton_2->setText(QCoreApplication::translate("Cell_BookMgr", "\344\277\256\346\224\271", nullptr));
        pushButton_4->setText(QCoreApplication::translate("Cell_BookMgr", "\345\233\276\344\271\246\345\275\222\350\277\230", nullptr));
        label->setText(QCoreApplication::translate("Cell_BookMgr", "\346\220\234\347\264\242", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Cell_BookMgr: public Ui_Cell_BookMgr {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CELL_BOOKMGR_H
