#include "point.h"
#include <iostream>
#include <cmath>

using namespace std;

// Constructors
Point::Point(void) : x(0.0), y(0.0) {}
Point::Point(double new_x, double new_y) : x(new_x), y(new_y) {}

// Accessor and mutator
void Point::set_x(double new_x) { x = new_x; }
void Point::set_y(double new_y) { y = new_y; }

// Original methods
void Point::Output(void) const { cout << '(' << x << ", " << y << ')'; }
void Point::Input(void) {
    char dummy;
    cin >> dummy >> x >> dummy >> y >> dummy;
}
double Point::distance(const Point& other) const {
    return sqrt(pow(other.x - x, 2.0) + pow(other.y - y, 2.0));
}
Point Point::flip_x(void) const { return Point(x, -y); }
Point Point::flip_y(void) const { return Point(-x, y); }
Point Point::shift_x(double move_by) const { return Point(x + move_by, y); }
Point Point::shift_y(double move_by) const { return Point(x, y + move_by); }

// Operator overloads
double Point::operator-(const Point& other) const { return distance(other); }
Point Point::operator/(const Point& other) const {
    return Point((x + other.x) / 2.0, (y + other.y) / 2.0);
}
bool Point::operator==(const Point& other) const {
    const double EPS = 1e-9;
    return std::abs(x - other.x) < EPS && std::abs(y - other.y) < EPS;
}

bool Point::operator!=(const Point& other) const {
    return !(*this == other);
}

Point& Point::operator=(const Point& other) {
    if (this != &other) {
        x = other.x;
        y = other.y;
    }
    return *this;
}

// Friend operators
ostream& operator<<(ostream& out, const Point& p) {
    out << '(' << p.x << ", " << p.y << ')';
    return out;
}
istream& operator>>(istream& in, Point& p) {
    char dummy;
    in >> p.x >> dummy >> p.y; 
    return in;
}
