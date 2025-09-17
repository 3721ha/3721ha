#ifndef DLG_BOOKAU_H
#define DLG_BOOKAU_H

#include <QDialog>

namespace Ui {
class Dlg_BookAU;
}

class Dlg_BookAU : public QDialog
{
    Q_OBJECT

public:
    explicit Dlg_BookAU(QWidget *parent = nullptr);
    ~Dlg_BookAU();

    void setType(QString ISBN);
private slots:
    void on_btn_ok_clicked();
    void on_btn_cancel_clicked();

private:
    Ui::Dlg_BookAU *ui;
    QString m_ISBN = "-1";
};

#endif // DLG_BOOKAU_H
