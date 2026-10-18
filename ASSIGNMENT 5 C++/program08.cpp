/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 08: Write a program to print multiplication table for a given number, but stop when the product exceeds 50.
 */

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;

    cout << "Multiplication table of " << number << " (stopping when product > 50):" << endl;

    for (int multiplier = 1; multiplier <= 20; ++multiplier) {
        int product = number * multiplier;
        if (product > 50) {
            cout << "Product " << product << " exceeds 50. Stopping loop using break." << endl;
            break;
        }
        cout << number << " x " << multiplier << " = " << product << endl;
    }

    return 0;
}
