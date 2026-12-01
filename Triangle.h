#ifndef TRIANGLE_H
#define TRIANGLE_H
#include <string>
#include <cmath>
using namespace std;

struct Point
{
    double x;
    double y;
};

class Triangle
{
protected:
    double a;
    double b;
    double c;
public:
    Triangle();
    Triangle(double na, double nb, double nc);
    Triangle(const Point& p1, const Point& p2, const Point& p3);
    virtual ~Triangle();
    static void sidesFromMedians(double ma, double mb, double mc, double& na, double& nb, double& nc);
    virtual double perimeter() = 0;
    virtual double area() = 0;
    double median(int side);
    double midline(int side);
    double side(int index);
    virtual string toString() const = 0;
};
#endif
