/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 06: Write a program to search an element in a 1D array (without using functions).
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[100];
    cout << "Enter " << n << " elements:" << endl;
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int targetKey;
    cout << "Enter element to search: ";
    cin >> targetKey;

    bool found = false;
    int indexPosition = -1;

    for (int i = 0; i < n; ++i) {
        if (arr[i] == targetKey) {
            found = true;
            indexPosition = i;
            break;
        }
    }

    if (found) {
        cout << "Element " << targetKey << " found at index " << indexPosition << " (Position " << (indexPosition + 1) << ")." << endl;
    } else {
        cout << "Element " << targetKey << " is not present in the array." << endl;
    }

    return 0;
}
