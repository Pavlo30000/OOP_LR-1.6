#include "RightAngled.h"
#include <iostream>
#include <cmath>
#include <sstream>

// Реалізація методів вкладеного класу Triangle

void RightAngled::Triangle::setA(double value) { if (value > 0) a = value; }
void RightAngled::Triangle::setB(double value) { if (value > 0) b = value; }
void RightAngled::Triangle::setC(double value) { if (value > 0) c = value; }

bool RightAngled::Triangle::Init(double a, double b, double c) {
    if (a > 0 && b > 0 && c > 0 && (a + b > c) && (a + c > b) && (b + c > a)) {
        setA(a); setB(b); setC(c);
        return true;
    }
    return false;
}

void RightAngled::Triangle::Read() {
    double x, y, z;
    do {
        std::cout << "Введіть сторони (a, b, c): ";
        std::cin >> x >> y >> z;
    } while (!Init(x, y, z));
}

void RightAngled::Triangle::Display() const {
    std::cout << toString() << std::endl;
}

std::string RightAngled::Triangle::toString() const {
    std::stringstream ss;
    ss << "Сторони: " << a << ", " << b << ", " << c;
    return ss.str();
}

double RightAngled::Triangle::calculatePerimeter() const {
    return a + b + c;
}

void RightAngled::Triangle::calculateAngles(double &A, double &B, double &C) const {
    const double PI = 3.1415926535;
    A = acos((b*b + c*c - a*a) / (2 * b * c)) * 180 / PI;
    B = acos((a*a + c*c - b*b) / (2 * a * c)) * 180 / PI;
    C = 180 - A - B;
}

// зовнішній клас RightAngled

void RightAngled::setArea(double value) {
    if (value > 0) {
        area = value;
    }
}

bool RightAngled::Init(Triangle t) {
    double a = t.getA(), b = t.getB(), c = t.getC();
    bool isRight = (std::abs(a*a + b*b - c*c) < 1e-7 || 
                    std::abs(a*a + c*c - b*b) < 1e-7 || 
                    std::abs(b*b + c*c - a*a) < 1e-7);
    if (isRight) {
        setTriangle(t);
        calculateArea();
        return true;
    }
    return false;
}

void RightAngled::calculateArea() {
    double a = triangle.getA(), b = triangle.getB(), c = triangle.getC();
    if (a >= b && a >= c) setArea(0.5 * b * c);
    else if (b >= a && b >= c) setArea(0.5 * a * c);
    else setArea(0.5 * a * b);
}

void RightAngled::Read() {
    Triangle t;
    do {
        std::cout << "Дані для прямокутного трикутника:" << std::endl;
        t.Read();
    } while (!Init(t));
}

void RightAngled::Display() const {
    std::cout << "Прямокутний трикутник: " << triangle.toString() 
              << " | Площа: " << getArea() << std::endl;
}

std::string RightAngled::toString() const {
    std::stringstream ss;
    ss << triangle.toString() << " Area: " << getArea();
    return ss.str();
}