// Program: Abstract Class and Pure Virtual Functions
// Description:
// Demonstrates abstraction and runtime polymorphism.
// Creates an abstract Shape class with area() and perimeter()
// as pure virtual functions.
// Implements these functions in Circle, Rectangle and Triangle.


#include <iostream>
#include <cmath>
using namespace std;

class Shape {
public:
    virtual double area() const = 0;
    virtual double perimeter() const = 0;

    virtual void display() const = 0;

    virtual ~Shape() {}
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) {
        radius = r;
    }

    double area() const override {
        return 3.14159 * radius * radius;
    }

    double perimeter() const override {
        return 2 * 3.14159 * radius;
    }

    void display() const override {
        cout << "\nCircle\n";
        cout << "Area = " << area() << endl;
        cout << "Perimeter = " << perimeter() << endl;
    }
};

class Rectangle : public Shape {
private:
    double length, breadth;

public:
    Rectangle(double l, double b) {
        length = l;
        breadth = b;
    }

    double area() const override {
        return length * breadth;
    }

    double perimeter() const override {
        return 2 * (length + breadth);
    }

    void display() const override {
        cout << "\nRectangle\n";
        cout << "Area = " << area() << endl;
        cout << "Perimeter = " << perimeter() << endl;
    }
};

class Triangle : public Shape {
private:
    double a, b, c;

public:
    Triangle(double x, double y, double z) {
        a = x;
        b = y;
        c = z;
    }

    double area() const override {
        double s = perimeter() / 2;

        return sqrt(s * (s - a) * (s - b) * (s - c));
    }

    double perimeter() const override {
        return a + b + c;
    }

    void display() const override {
        cout << "\nTriangle\n";
        cout << "Area = " << area() << endl;
        cout << "Perimeter = " << perimeter() << endl;
    }
};

int main() {
    Circle c(3);
    Rectangle r(4, 5);
    Triangle t(3, 4, 5);

    Shape *shapes[3] = {
        &c, &r, &t
    };

    for (int i = 0; i < 3; i++) {
        shapes[i]->display();
    }

    return 0;
}