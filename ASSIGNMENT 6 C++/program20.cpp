/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 20: Write a program to search the largest element in a sorted array using Binary Search.
 */

#include <iostream>
using namespace std;

// In an ascending sorted array, the largest element resides at index (n-1).
// Using binary search logic, we can verify / search for the boundary or confirm the maximum element.
int findLargestInSortedArray(int arr[], int size) {
    if (size <= 0) return -1;

    int low = 0, high = size - 1;
    int largestIndex = 0;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        // In a sorted array, the rightmost element is always greater than or equal to mid
        largestIndex = mid;
        low = mid + 1; // Move towards the right boundary
    }

    return arr[largestIndex];
}

int main() {
    int size;
    cout << "Enter number of elements in sorted array: ";
    cin >> size;

    if (size <= 0) {
        cout << "Array must have at least one element." << endl;
        return 1;
    }

    int arr[100];
    cout << "Enter " << size << " sorted elements (ascending order):" << endl;
    for (int i = 0; i < size; ++i) {
        cin >> arr[i];
    }

    int largest = findLargestInSortedArray(arr, size);

    cout << "The largest element in the sorted array is: " << largest << endl;

    return 0;
}
