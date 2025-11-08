#include "exerManager.h"
#include <QDateTime>
#include <QFile>
#include <QTextStream>
#include <random>

// 单例实例获取
ExerManager& ExerManager::getInstance() {
    static ExerManager instance;
    return instance;
}

// 析构时自动保存记录
ExerManager::~ExerManager() {
    saveToFile();
}

// 生成题目（随机参数：1-10的整数）
void ExerManager::generateProblems(int rectNum, int circleNum, int triangleNum) {
    // 清空当前练习（避免内存泄漏）
    for (auto p : currentRecord.probs) delete p;
    currentRecord.probs.clear();
    currentRecord.score = 0;
    currentRecord.total = 0;
    currentRecord.date = QDateTime::currentDateTime().toString("yyyy-MM-dd HH:mm:ss");

    // 随机数生成器（1-10的整数）
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dis(1, 10);

    // 生成矩形题目
    for (int i = 0; i < rectNum; ++i) {
        int w = dis(gen), h = dis(gen);
        bool isPeri = gen() % 2; // 50%概率求周长/面积
        currentRecord.probs.push_back(new Problem(new Rect(w, h), isPeri));
    }

    // 生成圆形题目
    for (int i = 0; i < circleNum; ++i) {
        int r = dis(gen);
        bool isPeri = gen() % 2;
        currentRecord.probs.push_back(new Problem(new Circle(r), isPeri));
    }

    // 生成三角形题目（确保满足三边关系：任意两边和大于第三边）
    for (int i = 0; i < triangleNum; ++i) {
        int a = dis(gen), b = dis(gen), c = dis(gen);
        while (a + b <= c || a + c <= b || b + c <= a) {
            a = dis(gen); b = dis(gen); c = dis(gen);
        }
        bool isPeri = gen() % 2;
        currentRecord.probs.push_back(new Problem(new Triangle(a, b, c), isPeri));
    }

    currentRecord.total = currentRecord.probs.size();
}

// 提交用户答案（整数对比，无精度误差）
bool ExerManager::submitAnswer(int idx, int userAns) {
    if (idx < 0 || idx >= currentRecord.probs.size()) return false;

    Problem* p = currentRecord.probs[idx];
    p->userAns = userAns;
    p->isCorrect = (userAns == p->correctAns);
    return p->isCorrect;
}

// 计算得分（答对一题得1分）
int ExerManager::calculateScore() {
    currentRecord.score = 0;
    for (auto p : currentRecord.probs) {
        if (p->isCorrect) currentRecord.score++;
    }
    return currentRecord.score;
}

// 保存当前练习到历史记录
void ExerManager::saveCurrentRecord() {
    historyRecords.push_back(currentRecord);
    // 重置当前练习
    for (auto p : currentRecord.probs) delete p;
    currentRecord.probs.clear();
    currentRecord.score = 0;
    currentRecord.total = 0;
}

// 获取所有错题（深拷贝，支持复习）
std::vector<Problem*> ExerManager::getWrongProblems() {
    std::vector<Problem*> wrongs;
    for (auto& rec : historyRecords) {
        for (auto p : rec.probs) {
            if (!p->isCorrect) {
                // 复制错题对象（避免原对象释放后野指针）
                Geo* g = nullptr;
                QStringList param = p->geo->getParam().split(";");
                if (param[0] == "RECT") {
                    g = new Rect(param[1].toInt(), param[2].toInt());
                } else if (param[0] == "CIRCLE") {
                    g = new Circle(param[1].toInt());
                } else if (param[0] == "TRIANGLE") {
                    g = new Triangle(param[1].toInt(), param[2].toInt(), param[3].toInt());
                }
                if (g) {
                    Problem* wrong = new Problem(g, p->isPeri);
                    wrong->userAns = p->userAns;
                    wrong->isCorrect = p->isCorrect;
                    wrongs.push_back(wrong);
                }
            }
        }
    }
    return wrongs;
}

// 从文件加载历史记录（格式：日期|得分|总题数|题目1&题目2&...）
bool ExerManager::loadFromFile(const QString& file) {
    QFile f(file);
    if (!f.open(QIODevice::ReadOnly | QIODevice::Text)) return false;

    QTextStream in(&f);
    while (!in.atEnd()) {
        QString line = in.readLine().trimmed();
        if (line.isEmpty()) continue;

        QStringList recParts = line.split("|");
        if (recParts.size() != 4) continue;

        ExerciseRecord rec;
        rec.date = recParts[0];
        rec.score = recParts[1].toInt();
        rec.total = recParts[2].toInt();

        // 解析题目列表（格式：图形类型;参数;是否周长;用户答案;是否正确）
        QStringList probStrs = recParts[3].split("&");
        for (const QString& s : probStrs) {
            QStringList parts = s.split(";");
            if (parts.size() < 5) continue;

            Geo* g = nullptr;
            bool isPeri = parts[parts.size()-3].toInt();
            int userAns = parts[parts.size()-2].toInt();
            bool isCorrect = parts[parts.size()-1].toInt();

            if (parts[0] == "RECT" && parts.size() >=3) {
                g = new Rect(parts[1].toInt(), parts[2].toInt());
            } else if (parts[0] == "CIRCLE" && parts.size()>=2) {
                g = new Circle(parts[1].toInt());
            } else if (parts[0] == "TRIANGLE" && parts.size()>=4) {
                g = new Triangle(parts[1].toInt(), parts[2].toInt(), parts[3].toInt());
            }

            if (g) {
                Problem* p = new Problem(g, isPeri);
                p->userAns = userAns;
                p->isCorrect = isCorrect;
                rec.probs.push_back(p);
            }
        }

        historyRecords.push_back(rec);
    }

    f.close();
    return true;
}

// 保存所有记录到文件
bool ExerManager::saveToFile(const QString& file) {
    QFile f(file);
    if (!f.open(QIODevice::WriteOnly | QIODevice::Text | QIODevice::Truncate)) return false;

    QTextStream out(&f);
    for (auto& rec : historyRecords) {
        QStringList probStrs;
        for (auto p : rec.probs) {
            QString s = QString("%1;%2;%3;%4")
            .arg(p->geo->getParam())
                .arg(p->isPeri ? 1 : 0)
                .arg(p->userAns)
                .arg(p->isCorrect ? 1 : 0);
            probStrs.append(s);
        }

        // 写入一行记录
        out << QString("%1|%2|%3|%4\n")
                   .arg(rec.date)
                   .arg(rec.score)
                   .arg(rec.total)
                   .arg(probStrs.join("&"));
    }

    f.close();
    return true;
}
