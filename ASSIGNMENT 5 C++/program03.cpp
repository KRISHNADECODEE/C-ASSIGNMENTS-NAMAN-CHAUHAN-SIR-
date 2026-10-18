/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 03: Write a program to search for a number in a sequence; stop searching if found (break).
 */

#include <iostream>
using namespace std;

int main() {
    int sequenceLength;
    cout << "Enter the number of elements in the sequence: ";
    cin >> sequenceLength;

    int numbers[100];
    cout << "Enter " << sequenceLength << " integers:" << endl;
    for (int i = 0; i < sequenceLength; ++i) {
        cin >> numbers[i];
    }

    int targetNumber;
    cout << "Enter the number to search: ";
    cin >> targetNumber;

    bool found = false;
    int foundIndex = -1;

    for (int i = 0; i < sequenceLength; ++i) {
        if (numbers[i] == targetNumber) {
            found = true;
            foundIndex = i;
            break; // Stop searching immediately upon finding
        }
    }

    if (found) {
        cout << "Number " << targetNumber << " found at position " << (foundIndex + 1) << " (index " << foundIndex << ")." << endl;
    } else {
        cout << "Number " << targetNumber << " not found in the sequence." << endl;
    }

    return 0;
}
