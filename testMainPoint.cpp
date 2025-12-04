#include "point.h"
#include <iostream>
using namespace std;

int main() {
    Point p1(2.0, 3.0), p2(4.0, 7.0);

    cout << "Point 1: " << p1 << endl;
    cout << "Point 2: " << p2 << endl;

    cout << "Distance: " << p1 - p2 << endl;
    cout << "Midpoint: " << p1 / p2 << endl;

    cout << "Equality check: " << (p1 == p2 ? "Yes" : "No") << endl;
    cout << "Inequality check: " << (p1 != p2 ? "Yes" : "No") << endl;

    Point p3;
    cout << "Enter a point in format (x,y): ";
    cin >> p3;
    cout << "You entered: " << p3 << endl;

    p3 = p1;
    cout << "After assignment, p3: " << p3 << endl;

    return 0;
}
