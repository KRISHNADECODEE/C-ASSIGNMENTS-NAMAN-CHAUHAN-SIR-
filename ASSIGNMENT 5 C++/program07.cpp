/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 07: Write a program to read numbers until -1 is entered, skip negative numbers using continue.
 */

#include <iostream>
using namespace std;

int main() {
    int value;
    int positiveCount = 0;
    long long positiveSum = 0;

    cout << "Enter numbers (enter -1 to stop):" << endl;

    while (true) {
        cin >> value;

        if (value == -1) {
            break; // Stop reading when -1 is entered
        }

        if (value < 0) {
            cout << "Skipping negative number: " << value << endl;
            continue; // Skip any other negative number
        }

        positiveSum += value;
        positiveCount++;
    }

    cout << "Total valid non-negative numbers processed: " << positiveCount << endl;
    cout << "Sum of valid numbers: " << positiveSum << endl;

    return 0;
}
