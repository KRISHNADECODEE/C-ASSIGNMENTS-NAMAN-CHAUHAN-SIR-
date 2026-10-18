/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 19: Write a program to display all strong numbers between 1 and 500.
 */

#include <iostream>
using namespace std;

int digitFactorial(int n) {
    int fact = 1;
    for (int i = 1; i <= n; ++i) {
        fact *= i;
    }
    return fact;
}

int main() {
    cout << "Strong numbers between 1 and 500 are:" << endl;

    for (int num = 1; num <= 500; ++num) {
        int temp = num;
        int sum = 0;

        while (temp > 0) {
            int digit = temp % 10;
            sum += digitFactorial(digit);
            temp /= 10;
        }

        if (sum == num) {
            cout << num << " ";
        }
    }
    cout << endl;

    return 0;
}
