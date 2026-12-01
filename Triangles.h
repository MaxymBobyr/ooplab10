#ifndef TRIANGLES_H
#define TRIANGLES_H
#include "Triangle.h"

class TriangleByVertices : public Triangle
{
public:
    TriangleByVertices(const Point& p1, const Point& p2, const Point& p3);
    double perimeter();
    double area();
    string toString() const;
};

class TriangleBySides : public Triangle
{
public:
    TriangleBySides(double na, double nb, double nc);
    TriangleBySides(double ma, double mb, double mc, int marker);
    double perimeter();
    double area();
    string toString() const;
};

class RightTriangle : public TriangleBySides
{
public:
    RightTriangle(double leg1, double leg2);
    double incircleRadius();
    double circumcircleRadius();
    string toString() const;
};
#endif
