/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 23: Write a program to display all Harshad numbers between 1 and 100.
 */

#include <iostream>
using namespace std;

int main() {
    cout << "Harshad numbers between 1 and 100 are:" << endl;

    for (int num = 1; num <= 100; ++num) {
        int temp = num;
        int sumOfDigits = 0;

        while (temp > 0) {
            sumOfDigits += (temp % 10);
            temp /= 10;
        }

        if (num % sumOfDigits == 0) {
            cout << num << " ";
        }
    }
    cout << endl;

    return 0;
}
