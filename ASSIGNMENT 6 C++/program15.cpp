/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 15: Write a program to search an element in a 1D array using Binary Search.
 */

#include <iostream>
using namespace std;

int binarySearch(int arr[], int size, int target) {
    int low = 0;
    int high = size - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] == target) {
            return mid;
        } else if (arr[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return -1;
}

int main() {
    int n;
    cout << "Enter number of elements (must be sorted in ascending order): ";
    cin >> n;

    int arr[100];
    cout << "Enter " << n << " sorted elements:" << endl;
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int key;
    cout << "Enter element to search using Binary Search: ";
    cin >> key;

    int resultIndex = binarySearch(arr, n, key);

    if (resultIndex != -1) {
        cout << "Element " << key << " found at index " << resultIndex << " (Position " << (resultIndex + 1) << ")." << endl;
    } else {
        cout << "Element " << key << " not found in array." << endl;
    }

    return 0;
}
