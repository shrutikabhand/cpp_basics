// Program: Pointer Arithmetic and Function Pointers
// Description:
// Demonstrates pointer arithmetic, function pointers and double pointers.
// Traverses an array using pointer operations.
// Implements a calculator using function pointers.
// Demonstrates indirect access using a double pointer.


#include <iostream>
using namespace std;

int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int multiply(int a, int b) {
    return a * b;
}

double divide(int a, int b) {
    if (b == 0) {
        cout << "Division by zero is not allowed!\n";
        return 0;
    }

    return (double)a / b;
}

int main() {
    int arr[5] = {10, 20, 30, 40, 50};

    int *p = arr;

    cout << "Array using pointer arithmetic:\n";

    for (int i = 0; i < 5; i++) {
        cout << *(p + i) << " ";
    }

    cout << "\nReverse traversal:\n";

    for (int i = 4; i >= 0; i--) {
        cout << *(p + i) << " ";
    }

    cout << "\n\n===== POINTER CALCULATOR =====\n";

    int a, b, choice;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    int (*operation)(int, int);

    cout << "1. Addition\n";
    cout << "2. Subtraction\n";
    cout << "3. Multiplication\n";
    cout << "4. Division\n";

    cout << "Enter choice: ";
    cin >> choice;

    switch (choice) {
    case 1:
        operation = add;
        cout << "Result = " << operation(a, b);
        break;

    case 2:
        operation = subtract;
        cout << "Result = " << operation(a, b);
        break;

    case 3:
        operation = multiply;
        cout << "Result = " << operation(a, b);
        break;

    case 4:
        cout << "Result = " << divide(a, b);
        break;

    default:
        cout << "Invalid choice!";
    }

    // Double pointer
    int number = 100;

    int *ptr = &number;
    int **doublePtr = &ptr;

    cout << "\n\nValue using double pointer = " << **doublePtr;

    cout << endl;

    return 0;
}