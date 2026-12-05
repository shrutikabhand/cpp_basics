// Program: Dynamic Memory Management
// Description:
// Demonstrates dynamic memory allocation using new and delete.
// Creates an array dynamically based on user input.
// Calculates sum, average, minimum and maximum elements.
// Demonstrates proper memory deallocation using delete[].


#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter array size: ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid array size!\n";
        return 0;
    }

    int *arr = new int[n];

    int sum = 0;

    cout << "Enter " << n << " elements:\n";

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        sum += arr[i];
    }

    int minimum = arr[0];
    int maximum = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] < minimum)
            minimum = arr[i];

        if (arr[i] > maximum)
            maximum = arr[i];
    }

    cout << "\nArray Elements: ";

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << "\nSum = " << sum;
    cout << "\nAverage = " << (double)sum / n;
    cout << "\nMinimum = " << minimum;
    cout << "\nMaximum = " << maximum << endl;

    delete[] arr;
    arr = NULL;

    int *p = new int(99);

    cout << "\nDynamically allocated integer = " << *p << endl;

    delete p;
    p = NULL;

    cout << "Memory released successfully.\n";

    return 0;
}