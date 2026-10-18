/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 05: Write a program to input 10 numbers in an array and count how many are even and odd.
 */

#include <iostream>
using namespace std;

int main() {
    const int CAPACITY = 10;
    int numbers[CAPACITY];
    int evenCount = 0, oddCount = 0;

    cout << "Enter " << CAPACITY << " integers:" << endl;
    for (int i = 0; i < CAPACITY; ++i) {
        cin >> numbers[i];
        if (numbers[i] % 2 == 0) {
            evenCount++;
        } else {
            oddCount++;
        }
    }

    cout << "\nTotal Even numbers: " << evenCount << endl;
    cout << "Total Odd numbers: " << oddCount << endl;

    return 0;
}
