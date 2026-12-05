// Program: Generic Function Templates
// Description:
// Demonstrates function templates in C++.
// Implements generic maximum, minimum and swap functions.
// Uses the same functions with different data types.
// Demonstrates code reusability through generic programming.


#include <iostream>
#include <string>
using namespace std;

template <class T>
T maxOf(T a, T b) {
    return (a > b) ? a : b;
}

template <class T>
T minOf(T a, T b) {
    return (a < b) ? a : b;
}

template <class T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {

    // Integer demonstration
    int a = 10, b = 25;

    cout << "===== INTEGER OPERATIONS =====\n";

    cout << "Maximum = " << maxOf(a, b) << endl;
    cout << "Minimum = " << minOf(a, b) << endl;

    swapValues(a, b);

    cout << "After Swapping: " << a << " " << b << endl;

    // Floating-point demonstration
    double x = 3.5, y = 2.1;

    cout << "\n===== FLOATING POINT OPERATIONS =====\n";

    cout << "Maximum = " << maxOf(x, y) << endl;
    cout << "Minimum = " << minOf(x, y) << endl;

    swapValues(x, y);

    cout << "After Swapping: " << x << " " << y << endl;

    // String demonstration
    string first = "Hello";
    string second = "World";

    cout << "\n===== STRING OPERATIONS =====\n";

    cout << "Maximum = " << maxOf(first, second) << endl;
    cout << "Minimum = " << minOf(first, second) << endl;

    swapValues(first, second);

    cout << "After Swapping: "
         << first << " " << second << endl;

    return 0;
}