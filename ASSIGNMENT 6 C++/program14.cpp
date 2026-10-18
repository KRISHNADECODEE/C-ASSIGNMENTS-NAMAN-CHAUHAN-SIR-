/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 14: Write a program to search an element in a 1D array using Linear Search.
 */

#include <iostream>
using namespace std;

// Linear Search function
int linearSearch(int arr[], int size, int target) {
    for (int i = 0; i < size; ++i) {
        if (arr[i] == target) {
            return i; // Target found at index i
        }
    }
    return -1; // Target not found
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[100];
    cout << "Enter " << n << " elements:" << endl;
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int key;
    cout << "Enter element to search using Linear Search: ";
    cin >> key;

    int resultIndex = linearSearch(arr, n, key);

    if (resultIndex != -1) {
        cout << "Element " << key << " found at index " << resultIndex << " (Position " << (resultIndex + 1) << ")." << endl;
    } else {
        cout << "Element " << key << " not found in array." << endl;
    }

    return 0;
}
