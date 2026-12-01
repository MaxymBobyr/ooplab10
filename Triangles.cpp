#include "Triangles.h"
using namespace std;

TriangleByVertices::TriangleByVertices(const Point& p1, const Point& p2, const Point& p3) : Triangle(p1, p2, p3)
{
}

double TriangleByVertices::perimeter()
{
    return a + b + c;
}

double TriangleByVertices::area()
{
    double p = perimeter() / 2;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

string TriangleByVertices::toString() const
{
    return "Трикутник за вершинами: сторони " + to_string(a) + ", " + to_string(b) + ", " + to_string(c);
}

TriangleBySides::TriangleBySides(double na, double nb, double nc) : Triangle(na, nb, nc)
{
}

TriangleBySides::TriangleBySides(double ma, double mb, double mc, int marker) : Triangle()
{
    double na, nb, nc;
    sidesFromMedians(ma, mb, mc, na, nb, nc);
    a = na;
    b = nb;
    c = nc;
}

double TriangleBySides::perimeter()
{
    return a + b + c;
}

double TriangleBySides::area()
{
    double p = perimeter() / 2;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

string TriangleBySides::toString() const
{
    return "Трикутник за сторонами: сторони " + to_string(a) + ", " + to_string(b) + ", " + to_string(c);
}

RightTriangle::RightTriangle(double leg1, double leg2) : TriangleBySides(leg1, leg2, sqrt(leg1 * leg1 + leg2 * leg2))
{
}

double RightTriangle::incircleRadius()
{
    return (a + b - c) / 2;
}

double RightTriangle::circumcircleRadius()
{
    return c / 2;
}

string RightTriangle::toString() const
{
    return "Прямокутний трикутник: катети " + to_string(a) + ", " + to_string(b) + ", гіпотенуза " + to_string(c);
}
