#ifndef POINT_CLASS_HEADER_INCLUDED
#define POINT_CLASS_HEADER_INCLUDED

#include <iostream>
#include <cmath>

class Point
{
    double x, y;

public:
    // Constructors
    Point(void);
    Point(double new_x, double new_y);

    // Accessors and mutators
    double get_x(void) const { return x; }
    double get_y(void) const { return y; }
    void set_x(double new_x);
    void set_y(double new_y);

    // Original methods
    void Output(void) const;
    void Input(void);
    double distance(const Point& other) const;
    Point flip_x(void) const;
    Point flip_y(void) const;
    Point shift_x(double move_by) const;
    Point shift_y(double move_by) const;

    // Operator overloads
    double operator-(const Point& other) const; // distance
    Point operator/(const Point& other) const; // midpoint
    bool operator==(const Point& other) const;
    bool operator!=(const Point& other) const;
    Point& operator=(const Point& other);

    // Friend operators for input/output
    friend std::ostream& operator<<(std::ostream& out, const Point& p);
    friend std::istream& operator>>(std::istream& in, Point& p);
};

#endif
