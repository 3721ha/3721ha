#ifndef GEOMETRY_H
#define GEOMETRY_H

#include <QString>
#include <cmath>

// 几何图形基类
class Geo {
public:
    enum Shape { RECT, CIRCLE, TRIANGLE }; // 矩形/圆形/三角形
    Geo(Shape t) : type(t) {}
    virtual ~Geo() = default;

    // 纯虚函数（计算周长、面积，整数结果）
    virtual int calcPeri() const = 0;
    virtual int calcArea() const = 0;
    // 获取题目描述和参数（用于显示和存盘）
    virtual QString getDesc() const = 0;
    virtual QString getParam() const = 0;

    Shape getType() const { return type; }

protected:
    Shape type;
};

// 矩形类（继承自Geo）
class Rect : public Geo {
public:
    Rect(int w, int h) : Geo(RECT), width(w), height(h) {}
    int calcPeri() const override { return 2 * (width + height); }
    int calcArea() const override { return width * height; }
    QString getDesc() const override {
        return QString("矩形：长=%1，宽=%2，求%3").arg(width).arg(height);
    }
    QString getParam() const override {
        return QString("RECT;%1;%2").arg(width).arg(height);
    }

private:
    int width, height; // 长、宽
};

// 圆形类（继承自Geo）
class Circle : public Geo {
public:
    Circle(int r) : Geo(CIRCLE), radius(r) {}
    int calcPeri() const override { return qRound(2 * M_PI * radius); } // 四舍五入为整数
    int calcArea() const override { return qRound(M_PI * radius * radius); }
    QString getDesc() const override {
        return QString("圆形：半径=%1，求%2").arg(radius);
    }
    QString getParam() const override {
        return QString("CIRCLE;%1").arg(radius);
    }

private:
    int radius; // 半径
};

// 三角形类（继承自Geo，满足三边关系）
class Triangle : public Geo {
public:
    Triangle(int a, int b, int c) : Geo(TRIANGLE), sideA(a), sideB(b), sideC(c) {}
    int calcPeri() const override { return sideA + sideB + sideC; }
    int calcArea() const override { // 海伦公式，四舍五入
        double p = (sideA + sideB + sideC) / 2.0;
        return qRound(sqrt(p * (p - sideA) * (p - sideB) * (p - sideC)));
    }
    QString getDesc() const override {
        return QString("三角形：三边=%1、%2、%3，求%4").arg(sideA).arg(sideB).arg(sideC);
    }
    QString getParam() const override {
        return QString("TRIANGLE;%1;%2;%3").arg(sideA).arg(sideB).arg(sideC);
    }

private:
    int sideA, sideB, sideC; // 三边长
};

#endif // GEOMETRY_H
