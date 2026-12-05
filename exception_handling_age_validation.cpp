// Program: Exception Handling and Age Validation
// Description:
// Demonstrates multiple catch blocks and exception rethrowing.
// Validates age using invalid_argument and out_of_range.
// Uses nested try-catch blocks to demonstrate exception propagation.


#include <iostream>
#include <stdexcept>
using namespace std;

void checkAge(int age) {
    if (age < 0) {
        throw invalid_argument("Age cannot be negative");
    }

    if (age > 150) {
        throw out_of_range("Age exceeds the allowed limit");
    }

    cout << "Valid age: " << age << endl;
}

void processAge(int age) {
    try {
        checkAge(age);
    }
    catch (const invalid_argument &e) {
        cout << "Inner Catch: " << e.what() << endl;
        throw;
    }
    catch (const out_of_range &e) {
        cout << "Inner Catch: " << e.what() << endl;
        throw;
    }
}

int main() {
    int age;
    int n;

    cout << "How many ages do you want to validate? ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid number of inputs.\n";
        return 0;
    }

    for (int i = 0; i < n; i++) {
        cout << "\nEnter age: ";
        cin >> age;

        try {
            processAge(age);
        }
        catch (const invalid_argument &e) {
            cout << "Outer Catch: " << e.what() << endl;
        }
        catch (const out_of_range &e) {
            cout << "Outer Catch: " << e.what() << endl;
        }
    }

    cout << "\nProgram continues after exception handling.\n";

    return 0;
}