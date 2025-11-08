#include "MainWindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>
#include <QTableWidgetItem>

MainWindow::MainWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    this->setWindowTitle("简单几何图形题库系统");

    // 初始化表格（历史记录+错题列表）
    ui->tableHistory->setColumnCount(4);
    ui->tableHistory->setHorizontalHeaderLabels({"练习日期", "总题数", "得分", "正确率"});
    ui->tableHistory->horizontalHeader()->setStretchLastSection(true); // 最后一列自适应

    ui->tableWrong->setColumnCount(5);
    ui->tableWrong->setHorizontalHeaderLabels({"题目", "题型", "你的答案", "正确答案", "状态"});
    ui->tableWrong->horizontalHeader()->setStretchLastSection(true);

    // 初始显示历史记录
    showHistoryRecords();
}

MainWindow::~MainWindow()
{
    // 释放错题列表内存
    for (auto p : wrongProbs) delete p;
    delete ui;
}

// 生成题目（点击“生成题目”按钮触发）
void MainWindow::on_btnGen_clicked()
{
    int rectNum = ui->spinRect->value();   // 矩形题目数量
    int circleNum = ui->spinCirc->value(); // 圆形题目数量
    int triNum = ui->spinTri->value();     // 三角形题目数量

    // 校验：至少选择一种图形
    if (rectNum + circleNum + triNum == 0) {
        QMessageBox::warning(this, "输入警告", "请至少选择一种图形的题目数量（1-10题）！");
        return;
    }

    // 生成题目
    ExerManager::getInstance().generateProblems(rectNum, circleNum, triNum);
    currProbIdx = 0; // 重置当前题目索引

    // 显示第一题
    auto& probs = ExerManager::getInstance().getCurrentProbs();
    if (!probs.empty()) {
        Problem* p = probs[0];
        QString desc = p->isPeri ? p->geo->getDesc().arg("周长") : p->geo->getDesc().arg("面积");
        ui->labProb->setText(desc);
        ui->lineEditAns->clear();
        ui->labCurrProb->setText(QString("当前题目：%1/%2").arg(1).arg(probs.size()));
    }

    // 启用输入控件
    ui->lineEditAns->setEnabled(true);
    ui->btnSubmit->setEnabled(true);
    ui->btnFinish->setEnabled(true);
}

// 提交答案（点击“提交答案”按钮触发）
void MainWindow::on_btnSubmit_clicked()
{
    auto& probs = ExerManager::getInstance().getCurrentProbs();
    if (currProbIdx >= probs.size()) return;

    // 校验用户输入（必须是整数）
    bool isInt;
    int userAns = ui->lineEditAns->text().toInt(&isInt);
    if (!isInt) {
        QMessageBox::warning(this, "输入错误", "请输入整数答案（如：12、25）！");
        ui->lineEditAns->clear();
        return;
    }

    // 提交答案并判断对错
    bool isCorrect = ExerManager::getInstance().submitAnswer(currProbIdx, userAns);
    if (isCorrect) {
        QMessageBox::information(this, "回答正确", "恭喜！你的答案是正确的～");
    } else {
        Problem* p = probs[currProbIdx];
        QMessageBox::warning(this, "回答错误", QString("很遗憾，正确答案是：%1").arg(p->correctAns));
    }

    // 切换到下一题
    currProbIdx++;
    if (currProbIdx < probs.size()) {
        Problem* p = probs[currProbIdx];
        QString desc = p->isPeri ? p->geo->getDesc().arg("周长") : p->geo->getDesc().arg("面积");
        ui->labProb->setText(desc);
        ui->lineEditAns->clear();
        ui->labCurrProb->setText(QString("当前题目：%1/%2").arg(currProbIdx+1).arg(probs.size()));
    } else {
        // 所有题目完成，显示成绩
        int score = ExerManager::getInstance().calculateScore();
        QMessageBox::information(this, "练习完成",
                                 QString("本次练习结束！\n总题数：%1 题\n得分：%2 分\n正确率：%3%")
                                     .arg(probs.size())
                                     .arg(score)
                                     .arg(100.0 * score / probs.size(), 0, 'f', 1)); // 保留1位小数

        // 保存记录并刷新历史
        ExerManager::getInstance().saveCurrentRecord();
        showHistoryRecords();
        // 禁用输入控件
        ui->lineEditAns->setEnabled(false);
        ui->btnSubmit->setEnabled(false);
    }
}

// 结束练习（点击“结束练习”按钮触发）
void MainWindow::on_btnFinish_clicked()
{
    auto& probs = ExerManager::getInstance().getCurrentProbs();
    if (probs.empty()) return;

    // 确认是否结束
    int ret = QMessageBox::question(this, "确认结束",
                                    "是否要提前结束练习？未完成的题目将按错误计算～",
                                    QMessageBox::Yes | QMessageBox::No);
    if (ret != QMessageBox::Yes) return;

    // 计算成绩并保存
    int score = ExerManager::getInstance().calculateScore();
    QMessageBox::information(this, "练习结束",
                             QString("本次练习结束！\n总题数：%1 题\n得分：%2 分\n正确率：%3%")
                                 .arg(probs.size())
                                 .arg(score)
                                 .arg(100.0 * score / probs.size(), 0, 'f', 1));

    ExerManager::getInstance().saveCurrentRecord();
    showHistoryRecords();
    // 禁用输入控件
    ui->lineEditAns->setEnabled(false);
    ui->btnSubmit->setEnabled(false);
    ui->btnFinish->setEnabled(false);
}

// 切换标签页（触发历史/错题刷新）
void MainWindow::on_tabWidget_currentChanged(int index)
{
    if (index == 1) { // 切换到“历史记录”标签
        showHistoryRecords();
    } else if (index == 2) { // 切换到“错题复习”标签
        showWrongProblems();
    }
}

// 显示历史记录
void MainWindow::showHistoryRecords()
{
    ui->tableHistory->setRowCount(0); // 清空表格
    auto& history = ExerManager::getInstance().getHistory();

    // 倒序显示（最新的记录在最上面）
    for (int i = history.size() - 1; i >= 0; --i) {
        auto& rec = history[i];
        int row = ui->tableHistory->rowCount();
        ui->tableHistory->insertRow(row);

        // 插入数据（不可编辑）
        ui->tableHistory->setItem(row, 0, new QTableWidgetItem(rec.date));
        ui->tableHistory->setItem(row, 1, new QTableWidgetItem(QString::number(rec.total)));
        ui->tableHistory->setItem(row, 2, new QTableWidgetItem(QString::number(rec.score)));
        ui->tableHistory->setItem(row, 3, new QTableWidgetItem(
                                              QString("%1%").arg(100.0 * rec.score / rec.total, 0, 'f', 1)));

        // 设置单元格不可编辑
        for (int col = 0; col < 4; ++col) {
            ui->tableHistory->item(row, col)->setFlags(ui->tableHistory->item(row, col)->flags() & ~Qt::ItemIsEditable);
        }
    }
}

// 显示错题列表
void MainWindow::showWrongProblems()
{
    ui->tableWrong->setRowCount(0); // 清空表格
    // 释放旧错题列表内存
    for (auto p : wrongProbs) delete p;
    wrongProbs.clear();

    // 获取所有错题
    wrongProbs = ExerManager::getInstance().getWrongProblems();
    if (wrongProbs.empty()) {
        ui->labWrongTip->setText("🎉 恭喜！当前没有错题～");
        return;
    }

    ui->labWrongTip->setText(QString("⚠️ 共 %1 道错题，点击“开始复习错题”可重新练习").arg(wrongProbs.size()));

    // 插入错题数据
    for (int i = 0; i < wrongProbs.size(); ++i) {
        Problem* p = wrongProbs[i];
        int row = ui->tableWrong->rowCount();
        ui->tableWrong->insertRow(row);

        // 题目描述
        QString desc = p->isPeri ? p->geo->getDesc().arg("周长") : p->geo->getDesc().arg("面积");
        ui->tableWrong->setItem(row, 0, new QTableWidgetItem(desc));
        // 题型
        ui->tableWrong->setItem(row, 1, new QTableWidgetItem(p->isPeri ? "周长计算" : "面积计算"));
        // 用户答案
        ui->tableWrong->setItem(row, 2, new QTableWidgetItem(QString::number(p->userAns)));
        // 正确答案
        ui->tableWrong->setItem(row, 3, new QTableWidgetItem(QString::number(p->correctAns)));
        // 状态
        ui->tableWrong->setItem(row, 4, new QTableWidgetItem("未复习"));

        // 设置单元格不可编辑
        for (int col = 0; col < 5; ++col) {
            ui->tableWrong->item(row, col)->setFlags(ui->tableWrong->item(row, col)->flags() & ~Qt::ItemIsEditable);
        }
    }
}

// 复习错题（点击“开始复习错题”按钮触发）
void MainWindow::on_btnReviewWrong_clicked()
{
    if (wrongProbs.empty()) {
        QMessageBox::information(this, "无错题", "当前没有错题可复习，继续加油！");
        return;
    }

    // 切换到“练习”标签页
    ui->tabWidget->setCurrentIndex(0);
    // 重置当前题目索引
    currProbIdx = 0;
    // 显示第一道错题
    Problem* p = wrongProbs[0];
    QString desc = p->isPeri ? p->geo->getDesc().arg("周长") : p->geo->getDesc().arg("面积");
    ui->labProb->setText(QString("[错题复习] %1").arg(desc));
    ui->lineEditAns->clear();
    ui->labCurrProb->setText(QString("当前题目：%1/%2（错题复习）").arg(1).arg(wrongProbs.size()));

    // 启用输入控件
    ui->lineEditAns->setEnabled(true);
    ui->btnSubmit->setEnabled(true);
    ui->btnFinish->setEnabled(true);
}
