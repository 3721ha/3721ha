/********************************************************************************
** Form generated from reading UI file 'cell_main.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CELL_MAIN_H
#define UI_CELL_MAIN_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Cell_Main
{
public:
    QWidget *centralwidget;
    QGridLayout *gridLayout_2;
    QWidget *tool;
    QGridLayout *gridLayout;
    QToolButton *btn_history;
    QSpacerItem *verticalSpacer;
    QToolButton *btn_user;
    QToolButton *btn_book;
    QStackedWidget *stackedWidget;
    QButtonGroup *buttonGroup;

    void setupUi(QMainWindow *Cell_Main)
    {
        if (Cell_Main->objectName().isEmpty())
            Cell_Main->setObjectName("Cell_Main");
        Cell_Main->resize(800, 600);
        Cell_Main->setMinimumSize(QSize(40, 0));
        centralwidget = new QWidget(Cell_Main);
        centralwidget->setObjectName("centralwidget");
        centralwidget->setStyleSheet(QString::fromUtf8("QWidget#tool QToolButton{border:none;background-color:rgb(84,92,100);color:white;min-width:75px;min-height:53px;font:14px\"\351\273\221\344\275\223\";padding-left:8px;}\n"
"QWidget#tool {background-color:rgb(84,92,100);}\n"
"QWidget#tool QToolButton:checked{background-color:rgb(67,74,80);}\n"
""));
        gridLayout_2 = new QGridLayout(centralwidget);
        gridLayout_2->setSpacing(0);
        gridLayout_2->setObjectName("gridLayout_2");
        gridLayout_2->setContentsMargins(0, 0, 0, 0);
        tool = new QWidget(centralwidget);
        tool->setObjectName("tool");
        tool->setMinimumSize(QSize(50, 0));
        gridLayout = new QGridLayout(tool);
        gridLayout->setSpacing(0);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(0, 0, 0, 0);
        btn_history = new QToolButton(tool);
        buttonGroup = new QButtonGroup(Cell_Main);
        buttonGroup->setObjectName("buttonGroup");
        buttonGroup->addButton(btn_history);
        btn_history->setObjectName("btn_history");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/tool.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btn_history->setIcon(icon);
        btn_history->setCheckable(true);
        btn_history->setToolButtonStyle(Qt::ToolButtonStyle::ToolButtonTextBesideIcon);

        gridLayout->addWidget(btn_history, 2, 0, 1, 1);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        gridLayout->addItem(verticalSpacer, 3, 0, 1, 1);

        btn_user = new QToolButton(tool);
        buttonGroup->addButton(btn_user);
        btn_user->setObjectName("btn_user");
        btn_user->setIcon(icon);
        btn_user->setCheckable(true);
        btn_user->setChecked(true);
        btn_user->setToolButtonStyle(Qt::ToolButtonStyle::ToolButtonTextBesideIcon);

        gridLayout->addWidget(btn_user, 0, 0, 1, 1);

        btn_book = new QToolButton(tool);
        buttonGroup->addButton(btn_book);
        btn_book->setObjectName("btn_book");
        btn_book->setIcon(icon);
        btn_book->setCheckable(true);
        btn_book->setToolButtonStyle(Qt::ToolButtonStyle::ToolButtonTextBesideIcon);

        gridLayout->addWidget(btn_book, 1, 0, 1, 1);


        gridLayout_2->addWidget(tool, 0, 0, 1, 1);

        stackedWidget = new QStackedWidget(centralwidget);
        stackedWidget->setObjectName("stackedWidget");

        gridLayout_2->addWidget(stackedWidget, 0, 1, 1, 1);

        Cell_Main->setCentralWidget(centralwidget);

        retranslateUi(Cell_Main);

        QMetaObject::connectSlotsByName(Cell_Main);
    } // setupUi

    void retranslateUi(QMainWindow *Cell_Main)
    {
        Cell_Main->setWindowTitle(QCoreApplication::translate("Cell_Main", "Cell_Main", nullptr));
        btn_history->setText(QCoreApplication::translate("Cell_Main", " \345\200\237\351\230\205\350\256\260\345\275\225", nullptr));
        btn_user->setText(QCoreApplication::translate("Cell_Main", " \347\224\250\346\210\267\347\256\241\347\220\206", nullptr));
        btn_book->setText(QCoreApplication::translate("Cell_Main", " \345\233\276\344\271\246\347\256\241\347\220\206", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Cell_Main: public Ui_Cell_Main {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CELL_MAIN_H
