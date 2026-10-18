/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 15: Write a program to display Armstrong numbers between 1 and 500.
 */

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    cout << "Armstrong numbers between 1 and 500 are:" << endl;

    for (int num = 1; num <= 500; ++num) {
        // Count digits
        int temp = num;
        int digitCount = 0;
        while (temp > 0) {
            digitCount++;
            temp /= 10;
        }

        // Sum powers
        temp = num;
        long long sum = 0;
        while (temp > 0) {
            int digit = temp % 10;
            sum += round(pow(digit, digitCount));
            temp /= 10;
        }

        if (sum == num) {
            cout << num << " ";
        }
    }
    cout << endl;

    return 0;
}
