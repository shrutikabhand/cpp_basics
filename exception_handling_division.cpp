// Program: Exception Handling in Division
// Description:
// Demonstrates try, throw and catch in C++.
// Handles division by zero using runtime_error.
// Uses standard exception handling and multiple test cases.


#include <iostream>
#include <stdexcept>
using namespace std;

double divide(double a, double b) {
    if (b == 0) {
        throw runtime_error("Division by zero is not allowed!");
    }

    return a / b;
}

int main() {
    double a, b;

    int choice;

    do {
        cout << "\n===== DIVISION CALCULATOR =====\n";

        cout << "Enter first number: ";
        cin >> a;

        cout << "Enter second number: ";
        cin >> b;

        try {
            double result = divide(a, b);

            cout << "Result = " << result << endl;
        }
        catch (const exception &e) {
            cout << "Exception caught: " << e.what() << endl;
        }

        cout << "\n1. Continue\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

    } while (choice != 0);

    cout << "Program terminated successfully.\n";

    return 0;
}