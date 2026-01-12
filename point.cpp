#include "Point.hpp"


Point::Point() : x(0), y(0) {}
Point::Point(double xVal, double yVal) : x(xVal), y(yVal) {}


double Point::getX() const { return x; }
double Point::getY() const { return y; }


void Point::afficher() const {
    cout << "(" << x << ", " << y << ")";
}


void Point::saisir() {
    cout << "Entrez x et y : ";
    cin >> x >> y;
}


Point Point::operator+(const Point& p) const {
    return Point(x + p.x, y + p.y);
}

Point Point::operator-(const Point& p) const {
    return Point(x - p.x, y - p.y);
}


bool Point::operator==(const Point& p) const {
    return x == p.x && y == p.y;
}


Point& Point::operator=(const Point& p) {
    if (this != &p) {
        x = p.x;
        y = p.y;
    }
    return *this;
}
