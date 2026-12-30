
#include <iostream>
#include <cassert>
#include <cmath>
using namespace std;

const double PI = 3.141592653589793;

// Area of a circle given radius
double area(double radius) {
    assert(radius >= 0.0);
    return PI * radius * radius;
}

// Area of a rectangle given length and width
double area(double length, double width) {
    assert(length >= 0.0 && width >= 0.0);
    return length * width;
}

// Area of a triangle given base and height
double area(double base, double height, bool isTriangle) {
    assert(base >= 0.0 && height >= 0.0);
    if (isTriangle) {
        return 0.5 * base * height;
    }
    return base * height;
}

int main() {
    const double EPS = 1e-5;

    // Circle: radius = 2.0 -> pi * 4
    assert(fabs(area(2.0) - (4.0 * PI)) < EPS);

    // Rectangle: length = 5.0, width = 4.0 -> 20.0
    assert(fabs(area(5.0, 4.0) - 20.0) < EPS);

    // Triangle: base = 6.0, height = 5.0 -> 15.0
    assert(fabs(area(6.0, 5.0, true) - 15.0) < EPS);

    cout << "Circle area (r = 3.5): " << area(3.5) << endl;
    cout << "Rectangle area (8 x 4): " << area(8.0, 4.0) << endl;
    cout << "Triangle area (base = 10, height = 6): " << area(10.0, 6.0, true) << endl;

    return 0;
}
