/********************************************************************************
** Form generated from reading UI file 'dlg_bookgs.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DLG_BOOKGS_H
#define UI_DLG_BOOKGS_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_Dlg_BookGS
{
public:
    QGridLayout *gridLayout;
    QLabel *label;
    QLineEdit *le_user;
    QPushButton *btn_cancel;
    QPushButton *btn_get;
    QLabel *lb_name;
    QLineEdit *le_password;

    void setupUi(QDialog *Dlg_BookGS)
    {
        if (Dlg_BookGS->objectName().isEmpty())
            Dlg_BookGS->setObjectName("Dlg_BookGS");
        Dlg_BookGS->resize(207, 269);
        gridLayout = new QGridLayout(Dlg_BookGS);
        gridLayout->setObjectName("gridLayout");
        label = new QLabel(Dlg_BookGS);
        label->setObjectName("label");
        label->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        gridLayout->addWidget(label, 1, 0, 1, 1);

        le_user = new QLineEdit(Dlg_BookGS);
        le_user->setObjectName("le_user");

        gridLayout->addWidget(le_user, 0, 1, 1, 2);

        btn_cancel = new QPushButton(Dlg_BookGS);
        btn_cancel->setObjectName("btn_cancel");

        gridLayout->addWidget(btn_cancel, 2, 2, 1, 1);

        btn_get = new QPushButton(Dlg_BookGS);
        btn_get->setObjectName("btn_get");

        gridLayout->addWidget(btn_get, 2, 0, 1, 2);

        lb_name = new QLabel(Dlg_BookGS);
        lb_name->setObjectName("lb_name");
        lb_name->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        gridLayout->addWidget(lb_name, 0, 0, 1, 1);

        le_password = new QLineEdit(Dlg_BookGS);
        le_password->setObjectName("le_password");

        gridLayout->addWidget(le_password, 1, 1, 1, 2);


        retranslateUi(Dlg_BookGS);

        QMetaObject::connectSlotsByName(Dlg_BookGS);
    } // setupUi

    void retranslateUi(QDialog *Dlg_BookGS)
    {
        Dlg_BookGS->setWindowTitle(QCoreApplication::translate("Dlg_BookGS", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("Dlg_BookGS", "\345\257\206\347\240\201", nullptr));
        btn_cancel->setText(QCoreApplication::translate("Dlg_BookGS", "\345\217\226\346\266\210", nullptr));
        btn_get->setText(QCoreApplication::translate("Dlg_BookGS", "\345\200\237\351\230\205", nullptr));
        lb_name->setText(QCoreApplication::translate("Dlg_BookGS", "\347\224\250\346\210\267\345\220\215", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Dlg_BookGS: public Ui_Dlg_BookGS {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DLG_BOOKGS_H
