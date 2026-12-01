#include "Triangle.h"
using namespace std;

Triangle::Triangle()
{
    a = 3;
    b = 4;
    c = 5;
}

Triangle::Triangle(double na, double nb, double nc)
{
    a = na;
    b = nb;
    c = nc;
}

Triangle::Triangle(const Point& p1, const Point& p2, const Point& p3)
{
    a = sqrt(pow(p2.x - p3.x, 2) + pow(p2.y - p3.y, 2));
    b = sqrt(pow(p1.x - p3.x, 2) + pow(p1.y - p3.y, 2));
    c = sqrt(pow(p1.x - p2.x, 2) + pow(p1.y - p2.y, 2));
}

Triangle::~Triangle()
{
}

void Triangle::sidesFromMedians(double ma, double mb, double mc, double& na, double& nb, double& nc)
{
    na = (2.0 / 3.0) * sqrt(2 * mb * mb + 2 * mc * mc - ma * ma);
    nb = (2.0 / 3.0) * sqrt(2 * ma * ma + 2 * mc * mc - mb * mb);
    nc = (2.0 / 3.0) * sqrt(2 * ma * ma + 2 * mb * mb - mc * mc);
}

double Triangle::median(int side)
{
    if (side == 1)
    {
        return 0.5 * sqrt(2 * b * b + 2 * c * c - a * a);
    }
    if (side == 2)
    {
        return 0.5 * sqrt(2 * a * a + 2 * c * c - b * b);
    }
    return 0.5 * sqrt(2 * a * a + 2 * b * b - c * c);
}

double Triangle::midline(int side)
{
    if (side == 1)
    {
        return a / 2;
    }
    if (side == 2)
    {
        return b / 2;
    }
    return c / 2;
}

double Triangle::side(int index)
{
    if (index == 1)
    {
        return a;
    }
    if (index == 2)
    {
        return b;
    }
    return c;
}
