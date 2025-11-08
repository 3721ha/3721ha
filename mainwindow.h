#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "exerManager.h"

namespace Ui {
class MainWindow;
}

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_btnGen_clicked();        // 生成题目
    void on_btnSubmit_clicked();     // 提交当前答案
    void on_btnFinish_clicked();     // 结束练习
    void on_tabWidget_currentChanged(int index); // 切换标签页
    void on_btnReviewWrong_clicked(); // 复习错题
    void showHistoryRecords();       // 显示历史记录
    void showWrongProblems();        // 显示错题列表

private:
    Ui::MainWindow *ui;
    int currProbIdx = 0;             // 当前题目索引
    std::vector<Problem*> wrongProbs;// 错题列表（用于复习）
};

#endif // MAINWINDOW_H
