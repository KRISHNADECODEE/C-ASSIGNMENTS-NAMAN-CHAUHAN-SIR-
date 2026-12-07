/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 08 - Functions and OOPs Concepts in C++
 * Problem 06: Write a C++ function to search an element using a binary search technique.
 */

#include <iostream>
using namespace std;

// Checks whether the input array is sorted in non-decreasing order.
bool isSortedAscending(const int numbers[], int elementCount) {
    for (int index = 1; index < elementCount; ++index) {
        if (numbers[index] < numbers[index - 1]) {
            return false;
        }
    }
    return true;
}

// Performs binary search and returns the 0-based index if found, else -1.
int binarySearch(const int sortedNumbers[], int elementCount, int targetValue) {
    int lowIndex = 0;
    int highIndex = elementCount - 1;

    while (lowIndex <= highIndex) {
        int midIndex = lowIndex + (highIndex - lowIndex) / 2;

        if (sortedNumbers[midIndex] == targetValue) {
            return midIndex;
        } else if (sortedNumbers[midIndex] < targetValue) {
            lowIndex = midIndex + 1;
        } else {
            highIndex = midIndex - 1;
        }
    }

    return -1;
}

int main() {
    const int MAX_SIZE = 100;
    int elementCount;

    cout << "Enter number of elements (1-" << MAX_SIZE << "): ";
    cin >> elementCount;

    if (elementCount <= 0 || elementCount > MAX_SIZE) {
        cout << "Invalid array size." << endl;
        return 1;
    }

    int sortedNumbers[MAX_SIZE];
    cout << "Enter " << elementCount << " elements sorted in ascending order:" << endl;
    for (int index = 0; index < elementCount; ++index) {
        cin >> sortedNumbers[index];
    }

    if (!isSortedAscending(sortedNumbers, elementCount)) {
        cout << "Error: Binary search requires the input array to be sorted in ascending order." << endl;
        return 1;
    }

    int targetValue;
    cout << "Enter element to search: ";
    cin >> targetValue;

    int foundIndex = binarySearch(sortedNumbers, elementCount, targetValue);

    if (foundIndex != -1) {
        cout << "Element " << targetValue << " found at index " << foundIndex
             << " (Position " << (foundIndex + 1) << ")." << endl;
    } else {
        cout << "Element " << targetValue << " was not found in the array." << endl;
    }

    return 0;
}
