/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 03: Write a program to find the maximum and minimum element in a 1D array.
 */

#include <iostream>
using namespace std;

int main() {
    int size;
    cout << "Enter number of elements: ";
    cin >> size;

    if (size <= 0) {
        cout << "Array size must be greater than 0." << endl;
        return 1;
    }

    int numbers[100];
    cout << "Enter " << size << " elements:" << endl;
    for (int i = 0; i < size; ++i) {
        cin >> numbers[i];
    }

    int maximumElement = numbers[0];
    int minimumElement = numbers[0];

    for (int i = 1; i < size; ++i) {
        if (numbers[i] > maximumElement) {
            maximumElement = numbers[i];
        }
        if (numbers[i] < minimumElement) {
            minimumElement = numbers[i];
        }
    }

    cout << "Maximum element: " << maximumElement << endl;
    cout << "Minimum element: " << minimumElement << endl;

    return 0;
}
