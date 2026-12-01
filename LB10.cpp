#include <iostream>
#include "Triangles.h"
#include <Windows.h>
using namespace std;

int main()
{
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    Point p1 = {0, 0};
    Point p2 = {6, 0};
    Point p3 = {0, 8};
    TriangleByVertices byVertices(p1, p2, p3);
    cout << byVertices.toString() << endl;
    cout << "Периметр: " << byVertices.perimeter() << endl;
    cout << "Площа: " << byVertices.area() << endl;

    TriangleBySides bySides(3, 4, 5);
    cout << bySides.toString() << endl;
    cout << "Медіана до сторони 1: " << bySides.median(1) << endl;
    cout << "Середня лінія, паралельна стороні 1: " << bySides.midline(1) << endl;

    TriangleBySides byMedians(2.5, 4, 4.5, 1);
    cout << "За медіанами: " << byMedians.toString() << endl;

    RightTriangle right(3, 4);
    cout << right.toString() << endl;
    cout << "Радіус вписаного кола: " << right.incircleRadius() << endl;
    cout << "Радіус описаного кола: " << right.circumcircleRadius() << endl;

    Triangle* objects[2];
    objects[0] = &byVertices;
    objects[1] = &right;
    for (int i = 0; i < 2; i++)
    {
        cout << objects[i]->toString() << "; площа = " << objects[i]->area() << endl;
    }
}
