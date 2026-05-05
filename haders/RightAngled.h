#ifndef RIGHTANGLED_H
#define RIGHTANGLED_H

#include <string>

class RightAngled {
public:
    // Вкладений клас
    class Triangle {
    private:
        double a, b, c;
    public:
        double getA() const { return a; }
        double getB() const { return b; }
        double getC() const { return c; }
        
        void setA(double value);
        void setB(double value);
        void setC(double value);

        bool Init(double a, double b, double c);
        void Read();
        void Display() const;
        std::string toString() const;

        double calculatePerimeter() const;
        void calculateAngles(double &A, double &B, double &C) const;
    };

private:
    Triangle triangle; // Поле вкладеного типу
    double area;

public:
    Triangle getTriangle() const { return triangle; }
    void setTriangle(Triangle t) { triangle = t; }
    double getArea() const { return area; }
    void setArea(double value);

    bool Init(Triangle t);
    void Read();
    void Display() const;
    std::string toString() const;

    void calculateArea();
};

#endif