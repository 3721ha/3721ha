/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout;
    QTabWidget *tabWidget;
    QWidget *tabExercise;
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label;
    QLabel *label_2;
    QSpinBox *spinRect;
    QLabel *label_3;
    QSpinBox *spinCirc;
    QLabel *label_4;
    QSpinBox *spinTri;
    QPushButton *btnGen;
    QLabel *labProb;
    QHBoxLayout *horizontalLayout_2;
    QLineEdit *lineEditAns;
    QPushButton *btnSubmit;
    QPushButton *btnFinish;
    QLabel *labCurrProb;
    QWidget *tabHistory;
    QVBoxLayout *verticalLayout_3;
    QTableWidget *tableHistory;
    QWidget *tabWrong;
    QVBoxLayout *verticalLayout_4;
    QLabel *labWrongTip;
    QTableWidget *tableWrong;
    QPushButton *btnReviewWrong;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(850, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayout = new QVBoxLayout(centralwidget);
        verticalLayout->setObjectName("verticalLayout");
        tabWidget = new QTabWidget(centralwidget);
        tabWidget->setObjectName("tabWidget");
        tabExercise = new QWidget();
        tabExercise->setObjectName("tabExercise");
        verticalLayout_2 = new QVBoxLayout(tabExercise);
        verticalLayout_2->setObjectName("verticalLayout_2");
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        label = new QLabel(tabExercise);
        label->setObjectName("label");

        horizontalLayout_3->addWidget(label);

        label_2 = new QLabel(tabExercise);
        label_2->setObjectName("label_2");

        horizontalLayout_3->addWidget(label_2);

        spinRect = new QSpinBox(tabExercise);
        spinRect->setObjectName("spinRect");
        spinRect->setMinimum(0);
        spinRect->setMaximum(10);
        spinRect->setValue(2);

        horizontalLayout_3->addWidget(spinRect);

        label_3 = new QLabel(tabExercise);
        label_3->setObjectName("label_3");

        horizontalLayout_3->addWidget(label_3);

        spinCirc = new QSpinBox(tabExercise);
        spinCirc->setObjectName("spinCirc");
        spinCirc->setMinimum(0);
        spinCirc->setMaximum(10);
        spinCirc->setValue(2);

        horizontalLayout_3->addWidget(spinCirc);

        label_4 = new QLabel(tabExercise);
        label_4->setObjectName("label_4");

        horizontalLayout_3->addWidget(label_4);

        spinTri = new QSpinBox(tabExercise);
        spinTri->setObjectName("spinTri");
        spinTri->setMinimum(0);
        spinTri->setMaximum(10);
        spinTri->setValue(2);

        horizontalLayout_3->addWidget(spinTri);

        btnGen = new QPushButton(tabExercise);
        btnGen->setObjectName("btnGen");

        horizontalLayout_3->addWidget(btnGen);


        verticalLayout_2->addLayout(horizontalLayout_3);

        labProb = new QLabel(tabExercise);
        labProb->setObjectName("labProb");
        labProb->setAlignment(Qt::AlignCenter);
        labProb->setStyleSheet(QString::fromUtf8("font-size: 16px; margin: 20px 0;"));
        labProb->setWordWrap(true);

        verticalLayout_2->addWidget(labProb);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        lineEditAns = new QLineEdit(tabExercise);
        lineEditAns->setObjectName("lineEditAns");
        lineEditAns->setAlignment(Qt::AlignCenter);
        lineEditAns->setEnabled(false);
        lineEditAns->setStyleSheet(QString::fromUtf8("font-size: 14px;"));

        horizontalLayout_2->addWidget(lineEditAns);

        btnSubmit = new QPushButton(tabExercise);
        btnSubmit->setObjectName("btnSubmit");
        btnSubmit->setEnabled(false);
        btnSubmit->setStyleSheet(QString::fromUtf8("font-size: 14px; padding: 5px 15px;"));

        horizontalLayout_2->addWidget(btnSubmit);

        btnFinish = new QPushButton(tabExercise);
        btnFinish->setObjectName("btnFinish");
        btnFinish->setEnabled(false);
        btnFinish->setStyleSheet(QString::fromUtf8("font-size: 14px; padding: 5px 15px;"));

        horizontalLayout_2->addWidget(btnFinish);

        labCurrProb = new QLabel(tabExercise);
        labCurrProb->setObjectName("labCurrProb");
        labCurrProb->setStyleSheet(QString::fromUtf8("font-size: 14px; margin-left: 10px;"));

        horizontalLayout_2->addWidget(labCurrProb);


        verticalLayout_2->addLayout(horizontalLayout_2);

        tabWidget->addTab(tabExercise, QString());
        tabHistory = new QWidget();
        tabHistory->setObjectName("tabHistory");
        verticalLayout_3 = new QVBoxLayout(tabHistory);
        verticalLayout_3->setObjectName("verticalLayout_3");
        tableHistory = new QTableWidget(tabHistory);
        tableHistory->setObjectName("tableHistory");
        tableHistory->setAlternatingRowColors(true);
        tableHistory->setSelectionBehavior(QAbstractItemView::SelectRows);
        tableHistory->setStyleSheet(QString::fromUtf8("font-size: 14px;"));

        verticalLayout_3->addWidget(tableHistory);

        tabWidget->addTab(tabHistory, QString());
        tabWrong = new QWidget();
        tabWrong->setObjectName("tabWrong");
        verticalLayout_4 = new QVBoxLayout(tabWrong);
        verticalLayout_4->setObjectName("verticalLayout_4");
        labWrongTip = new QLabel(tabWrong);
        labWrongTip->setObjectName("labWrongTip");
        labWrongTip->setAlignment(Qt::AlignCenter);
        labWrongTip->setStyleSheet(QString::fromUtf8("font-size: 14px; color: #E64A19; margin-bottom: 10px;"));

        verticalLayout_4->addWidget(labWrongTip);

        tableWrong = new QTableWidget(tabWrong);
        tableWrong->setObjectName("tableWrong");
        tableWrong->setAlternatingRowColors(true);
        tableWrong->setSelectionBehavior(QAbstractItemView::SelectRows);
        tableWrong->setStyleSheet(QString::fromUtf8("font-size: 14px;"));

        verticalLayout_4->addWidget(tableWrong);

        btnReviewWrong = new QPushButton(tabWrong);
        btnReviewWrong->setObjectName("btnReviewWrong");
        btnReviewWrong->setStyleSheet(QString::fromUtf8("font-size: 14px; padding: 8px 0;"));

        verticalLayout_4->addWidget(btnReviewWrong);

        tabWidget->addTab(tabWrong, QString());

        verticalLayout->addWidget(tabWidget);

        MainWindow->setCentralWidget(centralwidget);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        tabWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "\347\256\200\345\215\225\345\207\240\344\275\225\345\233\276\345\275\242\351\242\230\345\272\223\347\263\273\347\273\237", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "\351\200\211\346\213\251\351\242\230\347\233\256\346\225\260\351\207\217\357\274\232", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "\347\237\251\345\275\242\357\274\232", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "\345\234\206\345\275\242\357\274\232", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "\344\270\211\350\247\222\345\275\242\357\274\232", nullptr));
        btnGen->setText(QCoreApplication::translate("MainWindow", "\347\224\237\346\210\220\351\242\230\347\233\256", nullptr));
        labProb->setText(QCoreApplication::translate("MainWindow", "\346\254\242\350\277\216\344\275\277\347\224\250\345\207\240\344\275\225\345\233\276\345\275\242\351\242\230\345\272\223\347\263\273\347\273\237\357\274\201\\n1. \351\200\211\346\213\251\346\257\217\347\247\215\345\233\276\345\275\242\347\232\204\351\242\230\347\233\256\346\225\260\351\207\217\357\274\2101-10\351\242\230\357\274\211\\n2. \347\202\271\345\207\273\342\200\234\347\224\237\346\210\220\351\242\230\347\233\256\342\200\235\345\274\200\345\247\213\347\273\203\344\271\240\\n3. \350\276\223\345\205\245\346\225\264\346\225\260\347\255\224\346\241\210\345\271\266\346\217\220\344\272\244", nullptr));
        lineEditAns->setPlaceholderText(QCoreApplication::translate("MainWindow", "\350\276\223\345\205\245\346\225\264\346\225\260\347\255\224\346\241\210\357\274\210\345\246\202\357\274\23212\343\200\20125\357\274\211", nullptr));
        btnSubmit->setText(QCoreApplication::translate("MainWindow", "\346\217\220\344\272\244\347\255\224\346\241\210", nullptr));
        btnFinish->setText(QCoreApplication::translate("MainWindow", "\347\273\223\346\235\237\347\273\203\344\271\240", nullptr));
        labCurrProb->setText(QCoreApplication::translate("MainWindow", "\345\275\223\345\211\215\351\242\230\347\233\256\357\274\2320/0", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tabExercise), QCoreApplication::translate("MainWindow", "\347\273\203\344\271\240", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tabHistory), QCoreApplication::translate("MainWindow", "\345\216\206\345\217\262\350\256\260\345\275\225", nullptr));
        labWrongTip->setText(QCoreApplication::translate("MainWindow", "\342\232\240\357\270\217 \351\224\231\351\242\230\345\260\206\350\207\252\345\212\250\350\256\260\345\275\225\357\274\214\347\202\271\345\207\273\342\200\234\345\274\200\345\247\213\345\244\215\344\271\240\351\224\231\351\242\230\342\200\235\345\217\257\351\207\215\346\226\260\347\273\203\344\271\240", nullptr));
        btnReviewWrong->setText(QCoreApplication::translate("MainWindow", "\345\274\200\345\247\213\345\244\215\344\271\240\351\224\231\351\242\230", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tabWrong), QCoreApplication::translate("MainWindow", "\351\224\231\351\242\230\345\244\215\344\271\240", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
