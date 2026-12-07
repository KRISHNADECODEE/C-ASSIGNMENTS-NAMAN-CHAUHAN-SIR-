/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 08 - Functions and OOPs Concepts in C++
 * Problem 03: Write a C++ function to apply the bubble sort technique on an array.
 */

#include <iostream>
using namespace std;

// Sorts the integer array in ascending order using Bubble Sort.
void bubbleSort(int numbers[], int elementCount) {
    for (int pass = 0; pass < elementCount - 1; ++pass) {
        bool swappedInPass = false;

        for (int index = 0; index < elementCount - pass - 1; ++index) {
            if (numbers[index] > numbers[index + 1]) {
                int tempValue = numbers[index];
                numbers[index] = numbers[index + 1];
                numbers[index + 1] = tempValue;
                swappedInPass = true;
            }
        }

        // Stop early if array is already sorted.
        if (!swappedInPass) {
            break;
        }
    }
}

void displayArray(const int numbers[], int elementCount) {
    for (int index = 0; index < elementCount; ++index) {
        cout << numbers[index] << " ";
    }
    cout << endl;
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

    int numbers[MAX_SIZE];
    cout << "Enter " << elementCount << " integer elements:" << endl;
    for (int index = 0; index < elementCount; ++index) {
        cin >> numbers[index];
    }

    cout << "Array before Bubble Sort: ";
    displayArray(numbers, elementCount);

    bubbleSort(numbers, elementCount);

    cout << "Array after Bubble Sort (Ascending): ";
    displayArray(numbers, elementCount);

    return 0;
}
