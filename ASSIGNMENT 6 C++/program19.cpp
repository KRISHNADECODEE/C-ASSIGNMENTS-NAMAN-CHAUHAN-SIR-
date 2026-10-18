/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 19: Write a program to implement Binary Search for an array of floating-point numbers.
 */

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int count;
    cout << "Enter number of floating-point values: ";
    cin >> count;

    double arr[100];
    cout << "Enter " << count << " sorted floating-point values:" << endl;
    for (int i = 0; i < count; ++i) {
        cin >> arr[i];
    }

    double key;
    cout << "Enter floating-point value to search: ";
    cin >> key;

    int low = 0, high = count - 1;
    int foundIndex = -1;
    const double EPSILON = 1e-6; // Tolerance for floating point comparison

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (fabs(arr[mid] - key) < EPSILON) {
            foundIndex = mid;
            break;
        } else if (arr[mid] < key) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    if (foundIndex != -1) {
        cout << "Value " << key << " found at index " << foundIndex << "." << endl;
    } else {
        cout << "Value " << key << " not found in array." << endl;
    }

    return 0;
}
