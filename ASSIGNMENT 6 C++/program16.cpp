/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 16: Write a program to count the number of occurrences of a given element in an array (Linear Search).
 */

#include <iostream>
using namespace std;

int main() {
    int size;
    cout << "Enter size of array: ";
    cin >> size;

    int arr[100];
    cout << "Enter " << size << " elements:" << endl;
    for (int i = 0; i < size; ++i) {
        cin >> arr[i];
    }

    int target;
    cout << "Enter element to count occurrences: ";
    cin >> target;

    int occurrences = 0;
    for (int i = 0; i < size; ++i) {
        if (arr[i] == target) {
            occurrences++;
        }
    }

    cout << "Element " << target << " occurs " << occurrences << " time(s) in the array." << endl;

    return 0;
}
