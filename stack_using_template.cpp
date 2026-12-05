// Program: Generic Stack Using Class Templates
// Description:
// Demonstrates class templates and generic programming.
// Implements a stack using an array.
// Supports push, pop, peek, display, isEmpty, isFull and size.
// Demonstrates LIFO using integer and string elements.


#include <iostream>
#include <string>
using namespace std;

template <class T, int SIZE>
class Stack {
private:
    T arr[SIZE];
    int top;

public:
    Stack() {
        top = -1;
    }

    bool isEmpty() const {
        return top == -1;
    }

    bool isFull() const {
        return top == SIZE - 1;
    }

    int size() const {
        return top + 1;
    }

    bool push(const T &value) {
        if (isFull()) {
            cout << "Stack Overflow!\n";
            return false;
        }

        arr[++top] = value;

        cout << "Element pushed successfully.\n";
        return true;
    }

    bool pop(T &value) {
        if (isEmpty()) {
            cout << "Stack Underflow!\n";
            return false;
        }

        value = arr[top--];

        return true;
    }

    bool peek(T &value) const {
        if (isEmpty()) {
            cout << "Stack is empty!\n";
            return false;
        }

        value = arr[top];

        return true;
    }

    void display() const {
        if (isEmpty()) {
            cout << "Stack is empty!\n";
            return;
        }

        cout << "Stack Elements (Top to Bottom):\n";

        for (int i = top; i >= 0; i--) {
            cout << arr[i] << endl;
        }
    }
};

int main() {
    Stack<int, 5> s;

    int choice, value;

    do {
        cout << "\n===== INTEGER STACK =====\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Peek\n";
        cout << "4. Display\n";
        cout << "5. Size\n";
        cout << "6. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            s.push(value);
            break;

        case 2:
            if (s.pop(value))
                cout << "Popped Element: " << value << endl;
            break;

        case 3:
            if (s.peek(value))
                cout << "Top Element: " << value << endl;
            break;

        case 4:
            s.display();
            break;

        case 5:
            cout << "Stack Size: " << s.size() << endl;
            break;

        case 6:
            cout << "Exiting Stack Program.\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 6);

    // Demonstration with string data type
    Stack<string, 3> names;

    names.push("Shrutika");
    names.push("Aarav");

    cout << "\n===== STRING STACK =====\n";
    names.display();

    return 0;
}