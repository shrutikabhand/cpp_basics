// Program: Function and Operator Overloading
// Description:
// Demonstrates compile-time polymorphism in C++.
// Uses function overloading to calculate areas of different shapes.
// Overloads + and - operators to perform complex number operations.
// Overloads << to display complex numbers.


#include <iostream>
using namespace std;

// Function overloading
int area(int side) {
    return side * side;
}

int area(int length, int breadth) {
    return length * breadth;
}

double area(double radius) {
    return 3.14159 * radius * radius;
}

class Complex {
private:
    double real, imag;

public:
    Complex(double r = 0, double i = 0) {
        real = r;
        imag = i;
    }

    // Addition operator overloading
    Complex operator+(const Complex &c) const {
        return Complex(real + c.real, imag + c.imag);
    }

    // Subtraction operator overloading
    Complex operator-(const Complex &c) const {
        return Complex(real - c.real, imag - c.imag);
    }

    // Display using stream insertion operator
    friend ostream& operator<<(ostream &out, const Complex &c) {
        out << c.real;

        if (c.imag >= 0)
            out << " + " << c.imag << "i";
        else
            out << " - " << -c.imag << "i";

        return out;
    }
};

int main() {
    cout << "Area of Square = " << area(5) << endl;
    cout << "Area of Rectangle = " << area(4, 6) << endl;
    cout << "Area of Circle = " << area(2.0) << endl;

    Complex c1(3, 4);
    Complex c2(1, 2);

    Complex sum = c1 + c2;
    Complex difference = c1 - c2;

    cout << "\nFirst Complex Number: " << c1 << endl;
    cout << "Second Complex Number: " << c2 << endl;

    cout << "Addition: " << sum << endl;
    cout << "Subtraction: " << difference << endl;

    return 0;
}