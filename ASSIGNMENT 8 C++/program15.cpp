/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 08 - Functions and OOPs Concepts in C++
 * Problem 15: Write a program to demonstrate abstraction using an abstract class Shape.
 *             Define a pure virtual function area(), and create derived classes
 *             Circle and Rectangle to calculate and display their areas.
 */

#include <iostream>
#include <iomanip>
using namespace std;

class Shape {
public:
    // Pure virtual functions enforcing abstraction.
    virtual double area() const = 0;
    virtual void displayArea() const = 0;
    virtual ~Shape() {}
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double circleRadius) : radius(circleRadius > 0 ? circleRadius : 0.0) {}

    double area() const override {
        const double PI = 3.14159265358979323846;
        return PI * radius * radius;
    }

    void displayArea() const override {
        cout << fixed << setprecision(2);
        cout << "Circle (Radius = " << radius << ") -> Area = " << area() << endl;
    }
};

class Rectangle : public Shape {
private:
    double length;
    double width;

public:
    Rectangle(double rectLength, double rectWidth)
        : length(rectLength > 0 ? rectLength : 0.0),
          width(rectWidth > 0 ? rectWidth : 0.0) {}

    double area() const override {
        return length * width;
    }

    void displayArea() const override {
        cout << fixed << setprecision(2);
        cout << "Rectangle (Length = " << length << ", Width = " << width
             << ") -> Area = " << area() << endl;
    }
};

int main() {
    double circleRadius, rectLength, rectWidth;

    cout << "Enter radius of Circle: ";
    cin >> circleRadius;

    cout << "Enter length and width of Rectangle: ";
    cin >> rectLength >> rectWidth;

    Shape* shapes[2];
    shapes[0] = new Circle(circleRadius);
    shapes[1] = new Rectangle(rectLength, rectWidth);

    cout << "\n--- Shape Area Calculations (Abstraction) ---" << endl;
    for (int index = 0; index < 2; ++index) {
        shapes[index]->displayArea();
        delete shapes[index];
    }

    return 0;
}
