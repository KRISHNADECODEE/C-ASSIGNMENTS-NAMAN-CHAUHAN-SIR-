/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 17: Write a program to display all perfect numbers between 1 and 1000.
 */

#include <iostream>
using namespace std;

int main() {
    cout << "Perfect numbers between 1 and 1000 are:" << endl;

    for (int num = 1; num <= 1000; ++num) {
        int sumOfDivisors = 0;

        for (int i = 1; i <= num / 2; ++i) {
            if (num % i == 0) {
                sumOfDivisors += i;
            }
        }

        if (sumOfDivisors == num) {
            cout << num << " ";
        }
    }
    cout << endl;

    return 0;
}
