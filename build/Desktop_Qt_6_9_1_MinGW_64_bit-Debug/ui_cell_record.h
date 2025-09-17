/********************************************************************************
** Form generated from reading UI file 'cell_record.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CELL_RECORD_H
#define UI_CELL_RECORD_H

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

class Ui_Cell_Record
{
public:
    QGridLayout *gridLayout_6;
    QGridLayout *gridLayout_5;
    QWidget *widget;
    QGridLayout *gridLayout_4;
    QLabel *label_4;
    QLineEdit *le_search;
    QSpacerItem *horizontalSpacer_4;
    QPushButton *btn_clear;
    QPushButton *pushButton;
    QTableView *tableView;
    QLabel *label_5;

    void setupUi(QWidget *Cell_Record)
    {
        if (Cell_Record->objectName().isEmpty())
            Cell_Record->setObjectName("Cell_Record");
        Cell_Record->resize(536, 354);
        gridLayout_6 = new QGridLayout(Cell_Record);
        gridLayout_6->setObjectName("gridLayout_6");
        gridLayout_5 = new QGridLayout();
        gridLayout_5->setObjectName("gridLayout_5");
        widget = new QWidget(Cell_Record);
        widget->setObjectName("widget");
        gridLayout_4 = new QGridLayout(widget);
        gridLayout_4->setObjectName("gridLayout_4");
        label_4 = new QLabel(widget);
        label_4->setObjectName("label_4");
        label_4->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout_4->addWidget(label_4, 0, 0, 1, 1);

        le_search = new QLineEdit(widget);
        le_search->setObjectName("le_search");

        gridLayout_4->addWidget(le_search, 0, 1, 1, 1);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        gridLayout_4->addItem(horizontalSpacer_4, 0, 4, 1, 1);

        btn_clear = new QPushButton(widget);
        btn_clear->setObjectName("btn_clear");

        gridLayout_4->addWidget(btn_clear, 0, 2, 1, 1);

        pushButton = new QPushButton(widget);
        pushButton->setObjectName("pushButton");

        gridLayout_4->addWidget(pushButton, 0, 3, 1, 1);


        gridLayout_5->addWidget(widget, 1, 0, 1, 1);

        tableView = new QTableView(Cell_Record);
        tableView->setObjectName("tableView");

        gridLayout_5->addWidget(tableView, 2, 0, 1, 1);

        label_5 = new QLabel(Cell_Record);
        label_5->setObjectName("label_5");

        gridLayout_5->addWidget(label_5, 0, 0, 1, 1);


        gridLayout_6->addLayout(gridLayout_5, 0, 0, 1, 1);


        retranslateUi(Cell_Record);

        QMetaObject::connectSlotsByName(Cell_Record);
    } // setupUi

    void retranslateUi(QWidget *Cell_Record)
    {
        Cell_Record->setWindowTitle(QCoreApplication::translate("Cell_Record", "Form", nullptr));
        label_4->setText(QCoreApplication::translate("Cell_Record", "\346\220\234\347\264\242", nullptr));
        btn_clear->setText(QCoreApplication::translate("Cell_Record", "\346\270\205\347\251\272\350\256\260\345\275\225", nullptr));
        pushButton->setText(QCoreApplication::translate("Cell_Record", "\345\275\222\350\277\230\351\200\211\344\270\255", nullptr));
        pushButton->setProperty("name", QVariant(QCoreApplication::translate("Cell_Record", "btn", nullptr)));
        label_5->setText(QCoreApplication::translate("Cell_Record", "Qt\345\233\276\344\271\246\347\256\241\347\220\206\347\263\273\347\273\237/\345\200\237\351\230\205\350\256\260\345\275\225", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Cell_Record: public Ui_Cell_Record {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CELL_RECORD_H
