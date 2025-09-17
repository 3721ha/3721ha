/********************************************************************************
** Form generated from reading UI file 'dlg_bookau.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DLG_BOOKAU_H
#define UI_DLG_BOOKAU_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Dlg_BookAU
{
public:
    QGridLayout *gridLayout_2;
    QLabel *label_7;
    QLineEdit *le_ISBN;
    QLabel *label;
    QLineEdit *le_name;
    QLabel *le_au;
    QLineEdit *le_author;
    QLabel *le_pu;
    QLineEdit *le_ph;
    QLabel *label_4;
    QComboBox *cb1;
    QLabel *label_5;
    QComboBox *cb2;
    QLabel *label_6;
    QComboBox *cb3;
    QLabel *label_3;
    QLineEdit *le_count;
    QLabel *label_2;
    QLineEdit *le_price;
    QWidget *widget;
    QGridLayout *gridLayout;
    QPushButton *btn_cancel;
    QPushButton *btn_ok;

    void setupUi(QDialog *Dlg_BookAU)
    {
        if (Dlg_BookAU->objectName().isEmpty())
            Dlg_BookAU->setObjectName("Dlg_BookAU");
        Dlg_BookAU->resize(449, 363);
        gridLayout_2 = new QGridLayout(Dlg_BookAU);
        gridLayout_2->setObjectName("gridLayout_2");
        label_7 = new QLabel(Dlg_BookAU);
        label_7->setObjectName("label_7");
        label_7->setMinimumSize(QSize(50, 0));
        label_7->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        gridLayout_2->addWidget(label_7, 0, 0, 1, 1);

        le_ISBN = new QLineEdit(Dlg_BookAU);
        le_ISBN->setObjectName("le_ISBN");

        gridLayout_2->addWidget(le_ISBN, 0, 1, 1, 1);

        label = new QLabel(Dlg_BookAU);
        label->setObjectName("label");
        label->setMinimumSize(QSize(50, 0));
        label->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        gridLayout_2->addWidget(label, 1, 0, 1, 1);

        le_name = new QLineEdit(Dlg_BookAU);
        le_name->setObjectName("le_name");

        gridLayout_2->addWidget(le_name, 1, 1, 1, 1);

        le_au = new QLabel(Dlg_BookAU);
        le_au->setObjectName("le_au");
        le_au->setMinimumSize(QSize(50, 0));
        le_au->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        gridLayout_2->addWidget(le_au, 2, 0, 1, 1);

        le_author = new QLineEdit(Dlg_BookAU);
        le_author->setObjectName("le_author");

        gridLayout_2->addWidget(le_author, 2, 1, 1, 1);

        le_pu = new QLabel(Dlg_BookAU);
        le_pu->setObjectName("le_pu");
        le_pu->setMinimumSize(QSize(50, 0));
        le_pu->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        gridLayout_2->addWidget(le_pu, 3, 0, 1, 1);

        le_ph = new QLineEdit(Dlg_BookAU);
        le_ph->setObjectName("le_ph");

        gridLayout_2->addWidget(le_ph, 3, 1, 1, 1);

        label_4 = new QLabel(Dlg_BookAU);
        label_4->setObjectName("label_4");
        label_4->setMinimumSize(QSize(50, 0));
        label_4->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        gridLayout_2->addWidget(label_4, 4, 0, 1, 1);

        cb1 = new QComboBox(Dlg_BookAU);
        cb1->addItem(QString());
        cb1->addItem(QString());
        cb1->addItem(QString());
        cb1->addItem(QString());
        cb1->addItem(QString());
        cb1->addItem(QString());
        cb1->addItem(QString());
        cb1->addItem(QString());
        cb1->addItem(QString());
        cb1->addItem(QString());
        cb1->addItem(QString());
        cb1->addItem(QString());
        cb1->addItem(QString());
        cb1->addItem(QString());
        cb1->addItem(QString());
        cb1->addItem(QString());
        cb1->setObjectName("cb1");

        gridLayout_2->addWidget(cb1, 4, 1, 1, 1);

        label_5 = new QLabel(Dlg_BookAU);
        label_5->setObjectName("label_5");
        label_5->setMinimumSize(QSize(50, 0));
        label_5->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        gridLayout_2->addWidget(label_5, 5, 0, 1, 1);

        cb2 = new QComboBox(Dlg_BookAU);
        cb2->addItem(QString());
        cb2->addItem(QString());
        cb2->addItem(QString());
        cb2->addItem(QString());
        cb2->addItem(QString());
        cb2->addItem(QString());
        cb2->addItem(QString());
        cb2->addItem(QString());
        cb2->addItem(QString());
        cb2->addItem(QString());
        cb2->addItem(QString());
        cb2->addItem(QString());
        cb2->addItem(QString());
        cb2->addItem(QString());
        cb2->addItem(QString());
        cb2->addItem(QString());
        cb2->setObjectName("cb2");

        gridLayout_2->addWidget(cb2, 5, 1, 1, 1);

        label_6 = new QLabel(Dlg_BookAU);
        label_6->setObjectName("label_6");
        label_6->setMinimumSize(QSize(50, 0));
        label_6->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        gridLayout_2->addWidget(label_6, 6, 0, 1, 1);

        cb3 = new QComboBox(Dlg_BookAU);
        cb3->addItem(QString());
        cb3->addItem(QString());
        cb3->addItem(QString());
        cb3->addItem(QString());
        cb3->addItem(QString());
        cb3->addItem(QString());
        cb3->addItem(QString());
        cb3->addItem(QString());
        cb3->addItem(QString());
        cb3->addItem(QString());
        cb3->addItem(QString());
        cb3->addItem(QString());
        cb3->addItem(QString());
        cb3->addItem(QString());
        cb3->addItem(QString());
        cb3->addItem(QString());
        cb3->setObjectName("cb3");

        gridLayout_2->addWidget(cb3, 6, 1, 1, 1);

        label_3 = new QLabel(Dlg_BookAU);
        label_3->setObjectName("label_3");
        label_3->setMinimumSize(QSize(50, 0));
        label_3->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        gridLayout_2->addWidget(label_3, 7, 0, 1, 1);

        le_count = new QLineEdit(Dlg_BookAU);
        le_count->setObjectName("le_count");

        gridLayout_2->addWidget(le_count, 7, 1, 1, 1);

        label_2 = new QLabel(Dlg_BookAU);
        label_2->setObjectName("label_2");
        label_2->setMinimumSize(QSize(50, 0));
        label_2->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        gridLayout_2->addWidget(label_2, 8, 0, 1, 1);

        le_price = new QLineEdit(Dlg_BookAU);
        le_price->setObjectName("le_price");

        gridLayout_2->addWidget(le_price, 8, 1, 1, 1);

        widget = new QWidget(Dlg_BookAU);
        widget->setObjectName("widget");
        gridLayout = new QGridLayout(widget);
        gridLayout->setObjectName("gridLayout");
        btn_cancel = new QPushButton(widget);
        btn_cancel->setObjectName("btn_cancel");
        btn_cancel->setMinimumSize(QSize(0, 25));
        btn_cancel->setIconSize(QSize(12, 19));

        gridLayout->addWidget(btn_cancel, 0, 1, 1, 1);

        btn_ok = new QPushButton(widget);
        btn_ok->setObjectName("btn_ok");
        btn_ok->setMinimumSize(QSize(0, 25));
        btn_ok->setIconSize(QSize(12, 19));

        gridLayout->addWidget(btn_ok, 0, 0, 1, 1);


        gridLayout_2->addWidget(widget, 9, 0, 1, 2);


        retranslateUi(Dlg_BookAU);

        QMetaObject::connectSlotsByName(Dlg_BookAU);
    } // setupUi

    void retranslateUi(QDialog *Dlg_BookAU)
    {
        Dlg_BookAU->setWindowTitle(QCoreApplication::translate("Dlg_BookAU", "Dialog", nullptr));
        label_7->setText(QCoreApplication::translate("Dlg_BookAU", "ISBN", nullptr));
        label->setText(QCoreApplication::translate("Dlg_BookAU", "\345\220\215\347\247\260", nullptr));
        le_au->setText(QCoreApplication::translate("Dlg_BookAU", "\344\275\234\350\200\205", nullptr));
        le_pu->setText(QCoreApplication::translate("Dlg_BookAU", "\345\207\272\347\211\210\347\244\276", nullptr));
        label_4->setText(QCoreApplication::translate("Dlg_BookAU", "\347\261\273\345\210\2531", nullptr));
        cb1->setItemText(0, QCoreApplication::translate("Dlg_BookAU", "\345\260\217\350\257\264", nullptr));
        cb1->setItemText(1, QCoreApplication::translate("Dlg_BookAU", "\345\216\206\345\217\262", nullptr));
        cb1->setItemText(2, QCoreApplication::translate("Dlg_BookAU", "\346\226\207\345\255\246", nullptr));
        cb1->setItemText(3, QCoreApplication::translate("Dlg_BookAU", "\346\216\250\347\220\206", nullptr));
        cb1->setItemText(4, QCoreApplication::translate("Dlg_BookAU", "\346\202\254\347\226\221", nullptr));
        cb1->setItemText(5, QCoreApplication::translate("Dlg_BookAU", "\344\272\272\346\200\247", nullptr));
        cb1->setItemText(6, QCoreApplication::translate("Dlg_BookAU", "\346\210\217\345\211\247", nullptr));
        cb1->setItemText(7, QCoreApplication::translate("Dlg_BookAU", "\345\256\207\345\256\231\345\255\246", nullptr));
        cb1->setItemText(8, QCoreApplication::translate("Dlg_BookAU", "\347\224\237\347\211\251\345\255\246", nullptr));
        cb1->setItemText(9, QCoreApplication::translate("Dlg_BookAU", "\345\244\251\346\226\207\345\255\246", nullptr));
        cb1->setItemText(10, QCoreApplication::translate("Dlg_BookAU", "\346\225\260\345\255\246", nullptr));
        cb1->setItemText(11, QCoreApplication::translate("Dlg_BookAU", "\347\247\221\345\255\246", nullptr));
        cb1->setItemText(12, QCoreApplication::translate("Dlg_BookAU", "\347\247\221\346\231\256", nullptr));
        cb1->setItemText(13, QCoreApplication::translate("Dlg_BookAU", "\347\220\206\350\256\272\347\211\251\347\220\206", nullptr));
        cb1->setItemText(14, QCoreApplication::translate("Dlg_BookAU", "\350\277\233\345\214\226\350\256\272", nullptr));
        cb1->setItemText(15, QString());

        label_5->setText(QCoreApplication::translate("Dlg_BookAU", "\347\261\273\345\210\2532", nullptr));
        cb2->setItemText(0, QCoreApplication::translate("Dlg_BookAU", "\345\260\217\350\257\264", nullptr));
        cb2->setItemText(1, QCoreApplication::translate("Dlg_BookAU", "\345\216\206\345\217\262", nullptr));
        cb2->setItemText(2, QCoreApplication::translate("Dlg_BookAU", "\346\226\207\345\255\246", nullptr));
        cb2->setItemText(3, QCoreApplication::translate("Dlg_BookAU", "\346\216\250\347\220\206", nullptr));
        cb2->setItemText(4, QCoreApplication::translate("Dlg_BookAU", "\346\202\254\347\226\221", nullptr));
        cb2->setItemText(5, QCoreApplication::translate("Dlg_BookAU", "\344\272\272\346\200\247", nullptr));
        cb2->setItemText(6, QCoreApplication::translate("Dlg_BookAU", "\346\210\217\345\211\247", nullptr));
        cb2->setItemText(7, QCoreApplication::translate("Dlg_BookAU", "\345\256\207\345\256\231\345\255\246", nullptr));
        cb2->setItemText(8, QCoreApplication::translate("Dlg_BookAU", "\347\224\237\347\211\251\345\255\246", nullptr));
        cb2->setItemText(9, QCoreApplication::translate("Dlg_BookAU", "\345\244\251\346\226\207\345\255\246", nullptr));
        cb2->setItemText(10, QCoreApplication::translate("Dlg_BookAU", "\346\225\260\345\255\246", nullptr));
        cb2->setItemText(11, QCoreApplication::translate("Dlg_BookAU", "\347\247\221\345\255\246", nullptr));
        cb2->setItemText(12, QCoreApplication::translate("Dlg_BookAU", "\347\247\221\346\231\256", nullptr));
        cb2->setItemText(13, QCoreApplication::translate("Dlg_BookAU", "\347\220\206\350\256\272\347\211\251\347\220\206", nullptr));
        cb2->setItemText(14, QCoreApplication::translate("Dlg_BookAU", "\350\277\233\345\214\226\350\256\272", nullptr));
        cb2->setItemText(15, QString());

        label_6->setText(QCoreApplication::translate("Dlg_BookAU", "\347\261\273\345\210\2533", nullptr));
        cb3->setItemText(0, QCoreApplication::translate("Dlg_BookAU", "\345\260\217\350\257\264", nullptr));
        cb3->setItemText(1, QCoreApplication::translate("Dlg_BookAU", "\345\216\206\345\217\262", nullptr));
        cb3->setItemText(2, QCoreApplication::translate("Dlg_BookAU", "\346\226\207\345\255\246", nullptr));
        cb3->setItemText(3, QCoreApplication::translate("Dlg_BookAU", "\346\216\250\347\220\206", nullptr));
        cb3->setItemText(4, QCoreApplication::translate("Dlg_BookAU", "\346\202\254\347\226\221", nullptr));
        cb3->setItemText(5, QCoreApplication::translate("Dlg_BookAU", "\344\272\272\346\200\247", nullptr));
        cb3->setItemText(6, QCoreApplication::translate("Dlg_BookAU", "\346\210\217\345\211\247", nullptr));
        cb3->setItemText(7, QCoreApplication::translate("Dlg_BookAU", "\345\256\207\345\256\231\345\255\246", nullptr));
        cb3->setItemText(8, QCoreApplication::translate("Dlg_BookAU", "\347\224\237\347\211\251\345\255\246", nullptr));
        cb3->setItemText(9, QCoreApplication::translate("Dlg_BookAU", "\345\244\251\346\226\207\345\255\246", nullptr));
        cb3->setItemText(10, QCoreApplication::translate("Dlg_BookAU", "\346\225\260\345\255\246", nullptr));
        cb3->setItemText(11, QCoreApplication::translate("Dlg_BookAU", "\347\247\221\345\255\246", nullptr));
        cb3->setItemText(12, QCoreApplication::translate("Dlg_BookAU", "\347\247\221\346\231\256", nullptr));
        cb3->setItemText(13, QCoreApplication::translate("Dlg_BookAU", "\347\220\206\350\256\272\347\211\251\347\220\206", nullptr));
        cb3->setItemText(14, QCoreApplication::translate("Dlg_BookAU", "\350\277\233\345\214\226\350\256\272", nullptr));
        cb3->setItemText(15, QString());

        label_3->setText(QCoreApplication::translate("Dlg_BookAU", "\346\225\260\351\207\217", nullptr));
        label_2->setText(QCoreApplication::translate("Dlg_BookAU", "\344\273\267\346\240\274", nullptr));
        btn_cancel->setText(QCoreApplication::translate("Dlg_BookAU", "\345\217\226\346\266\210", nullptr));
        btn_ok->setText(QCoreApplication::translate("Dlg_BookAU", "\347\241\256\345\256\232", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Dlg_BookAU: public Ui_Dlg_BookAU {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DLG_BOOKAU_H
