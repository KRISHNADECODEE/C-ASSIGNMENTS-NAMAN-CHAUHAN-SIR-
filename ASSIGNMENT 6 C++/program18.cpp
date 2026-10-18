/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 18: Write a program to implement Binary Search for an array of integers.
 */

#include <iostream>
using namespace std;

int main() {
    int count;
    cout << "Enter number of integers: ";
    cin >> count;

    int numbers[100];
    cout << "Enter " << count << " sorted integers in ascending order:" << endl;
    for (int i = 0; i < count; ++i) {
        cin >> numbers[i];
    }

    int searchItem;
    cout << "Enter integer to search: ";
    cin >> searchItem;

    int start = 0, end = count - 1;
    int foundAt = -1;

    while (start <= end) {
        int mid = start + (end - start) / 2;

        if (numbers[mid] == searchItem) {
            foundAt = mid;
            break;
        } else if (numbers[mid] < searchItem) {
            start = mid + 1;
        } else {
            end = mid - 1;
        }
    }

    if (foundAt != -1) {
        cout << "Found integer " << searchItem << " at index " << foundAt << "." << endl;
    } else {
        cout << "Integer " << searchItem << " not found in array." << endl;
    }

    return 0;
}
