/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 02: Write a program to find the sum of all elements in a 1D array.
 */

#include <iostream>
using namespace std;

int main() {
    int size;
    cout << "Enter the size of the array: ";
    cin >> size;

    int arrayElements[100];
    long long totalSum = 0;

    cout << "Enter " << size << " elements:" << endl;
    for (int i = 0; i < size; ++i) {
        cin >> arrayElements[i];
        totalSum += arrayElements[i];
    }

    cout << "Sum of all elements in the array: " << totalSum << endl;

    return 0;
}
