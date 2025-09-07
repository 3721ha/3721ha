/********************************************************************************
** Form generated from reading UI file 'dlg_login.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DLG_LOGIN_H
#define UI_DLG_LOGIN_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Dlg_Login
{
public:
    QGridLayout *gridLayout;
    QLabel *label;
    QLineEdit *lb_txt1;
    QLineEdit *lb_txt2;
    QLabel *label_2;
    QWidget *widget;
    QHBoxLayout *horizontalLayout;
    QPushButton *btn_login;
    QPushButton *pushButton_2;
    QLabel *lb_title;

    void setupUi(QDialog *Dlg_Login)
    {
        if (Dlg_Login->objectName().isEmpty())
            Dlg_Login->setObjectName("Dlg_Login");
        Dlg_Login->resize(491, 342);
        Dlg_Login->setStyleSheet(QString::fromUtf8("QPushButton{border-radius:4px;background:#409eff;color:white;font-size:14px}\n"
"QWidget#bg{background:white;}"));
        gridLayout = new QGridLayout(Dlg_Login);
        gridLayout->setObjectName("gridLayout");
        label = new QLabel(Dlg_Login);
        label->setObjectName("label");
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\256\213\344\275\223")});
        font.setPointSize(15);
        font.setBold(false);
        label->setFont(font);

        gridLayout->addWidget(label, 1, 0, 1, 1);

        lb_txt1 = new QLineEdit(Dlg_Login);
        lb_txt1->setObjectName("lb_txt1");
        lb_txt1->setMinimumSize(QSize(120, 25));
        QFont font1;
        font1.setPointSize(12);
        lb_txt1->setFont(font1);

        gridLayout->addWidget(lb_txt1, 1, 1, 1, 1);

        lb_txt2 = new QLineEdit(Dlg_Login);
        lb_txt2->setObjectName("lb_txt2");
        lb_txt2->setMinimumSize(QSize(120, 25));
        lb_txt2->setFont(font1);

        gridLayout->addWidget(lb_txt2, 2, 1, 1, 1);

        label_2 = new QLabel(Dlg_Login);
        label_2->setObjectName("label_2");
        label_2->setFont(font);

        gridLayout->addWidget(label_2, 2, 0, 1, 1);

        widget = new QWidget(Dlg_Login);
        widget->setObjectName("widget");
        QFont font2;
        font2.setFamilies({QString::fromUtf8("\346\245\267\344\275\223")});
        font2.setPointSize(17);
        font2.setBold(false);
        widget->setFont(font2);
        horizontalLayout = new QHBoxLayout(widget);
        horizontalLayout->setObjectName("horizontalLayout");
        btn_login = new QPushButton(widget);
        btn_login->setObjectName("btn_login");
        btn_login->setMinimumSize(QSize(100, 25));
        QFont font3;
        font3.setFamilies({QString::fromUtf8("\346\245\267\344\275\223")});
        font3.setBold(false);
        btn_login->setFont(font3);

        horizontalLayout->addWidget(btn_login);

        pushButton_2 = new QPushButton(widget);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setMinimumSize(QSize(100, 25));
        pushButton_2->setFont(font3);

        horizontalLayout->addWidget(pushButton_2);


        gridLayout->addWidget(widget, 3, 0, 1, 2);

        lb_title = new QLabel(Dlg_Login);
        lb_title->setObjectName("lb_title");
        QFont font4;
        font4.setFamilies({QString::fromUtf8("\345\215\216\346\226\207\346\226\260\351\255\217")});
        font4.setPointSize(33);
        font4.setBold(true);
        lb_title->setFont(font4);
        lb_title->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(lb_title, 0, 0, 1, 2);


        retranslateUi(Dlg_Login);

        QMetaObject::connectSlotsByName(Dlg_Login);
    } // setupUi

    void retranslateUi(QDialog *Dlg_Login)
    {
        Dlg_Login->setWindowTitle(QCoreApplication::translate("Dlg_Login", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("Dlg_Login", "     \347\224\250\346\210\267\345\220\215", nullptr));
        label_2->setText(QCoreApplication::translate("Dlg_Login", "       \345\257\206\347\240\201", nullptr));
        btn_login->setText(QCoreApplication::translate("Dlg_Login", "\347\231\273\345\275\225", nullptr));
        pushButton_2->setText(QCoreApplication::translate("Dlg_Login", "\351\200\200\345\207\272", nullptr));
        lb_title->setText(QCoreApplication::translate("Dlg_Login", "Qt\345\233\276\344\271\246\347\256\241\347\220\206\347\263\273\347\273\237", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Dlg_Login: public Ui_Dlg_Login {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DLG_LOGIN_H
