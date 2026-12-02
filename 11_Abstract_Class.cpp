#include <iostream>
using namespace std;

class Shape {
public:
    virtual double area() const = 0;
    virtual ~Shape() {}
};

class Circle : public Shape {
    double radius;

public:
    Circle(double r) : radius(r) {}
    double area() const override {
        return 3.14159 * radius * radius;
    }
};

class Rectangle : public Shape {
    double length, breadth;

public:
    Rectangle(double l, double b) : length(l), breadth(b) {}
    double area() const override {
        return length * breadth;
    }
};

int main() {
    Circle c(5);
    Rectangle r(4, 6);

    cout << "Area of circle: " << c.area() << endl;
    cout << "Area of rectangle: " << r.area() << endl;
    return 0;
}
