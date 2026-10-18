/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 17: Write a program to check if a given number is present in the array or not (Linear Search).
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[100];
    cout << "Enter " << n << " elements:" << endl;
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int numberToCheck;
    cout << "Enter number to check presence: ";
    cin >> numberToCheck;

    bool isPresent = false;
    for (int i = 0; i < n; ++i) {
        if (arr[i] == numberToCheck) {
            isPresent = true;
            break;
        }
    }

    if (isPresent) {
        cout << "Result: " << numberToCheck << " is PRESENT in the array." << endl;
    } else {
        cout << "Result: " << numberToCheck << " is NOT PRESENT in the array." << endl;
    }

    return 0;
}
