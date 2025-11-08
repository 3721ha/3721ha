#ifndef EXERMANAGER_H
#define EXERMANAGER_H

#include <vector>
#include <QString>
#include "geometry.h"

// 题目结构体（包含图形、题型、答案）
struct Problem {
    Geo* geo;          // 几何图形对象
    bool isPeri;       // true=求周长，false=求面积
    int correctAns;    // 正确答案（整数）
    int userAns;       // 用户答案
    bool isCorrect;    // 是否答对

    Problem(Geo* g, bool ip) : geo(g), isPeri(ip) {
        correctAns = ip ? g->calcPeri() : g->calcArea();
        userAns = 0;
        isCorrect = false;
    }
    ~Problem() { delete geo; } // 释放图形对象（避免内存泄漏）
};

// 练习记录结构体
struct ExerciseRecord {
    QString date;                // 练习日期（yyyy-MM-dd HH:mm:ss）
    std::vector<Problem*> probs; // 题目列表（STL vector 管理）
    int score;                   // 得分
    int total;                   // 总题数

    ExerciseRecord() : score(0), total(0) {}
    ~ExerciseRecord() {
        for (auto p : probs) delete p; // 释放所有题目
    }
};

// 题库管理类（单例模式：全局唯一实例）
class ExerManager {
public:
    static ExerManager& getInstance(); // 获取单例
    ~ExerManager();

    // 生成题库（参数：矩形/圆形/三角形题目数量）
    void generateProblems(int rectNum, int circleNum, int triangleNum);
    // 获取当前练习的题目列表
    std::vector<Problem*>& getCurrentProbs() { return currentRecord.probs; }
    // 提交用户答案（返回是否正确）
    bool submitAnswer(int idx, int userAns);
    // 计算当前练习得分
    int calculateScore();
    // 保存当前练习到历史记录
    void saveCurrentRecord();
    // 获取所有历史记录
    std::vector<ExerciseRecord>& getHistory() { return historyRecords; }
    // 获取所有错题（用于复习）
    std::vector<Problem*> getWrongProblems();
    // 从文件加载历史记录（程序启动时自动调用）
    bool loadFromFile(const QString& file = "exer_data.txt");
    // 保存所有记录到文件（程序关闭时自动调用）
    bool saveToFile(const QString& file = "exer_data.txt");

private:
    ExerManager() { loadFromFile(); } // 构造时加载文件
    ExerManager(const ExerManager&) = delete; // 禁止拷贝
    void operator=(const ExerManager&) = delete; // 禁止赋值

    ExerciseRecord currentRecord;       // 当前练习记录
    std::vector<ExerciseRecord> historyRecords; // 历史记录（STL vector 管理）
};

#endif // EXERMANAGER_H
