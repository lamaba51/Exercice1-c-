#ifndef POINT_HPP
#define POINT_HPP

#include <iostream>
using namespace std;

class Point {
private:
    double x;
    double y;

public:
    Point();
    Point(double x, double y);

    double getX() const;
    double getY() const;

    void afficher() const;
    void saisir();

    Point operator+(const Point& p) const;
    Point operator-(const Point& p) const;
    bool operator==(const Point& p) const;
    Point& operator=(const Point& p);
};

#endif
