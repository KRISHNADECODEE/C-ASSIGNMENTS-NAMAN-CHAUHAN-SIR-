/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 26: Write a program to find LCM of two numbers using loops.
 */

#include <iostream>
using namespace std;

int main() {
    int num1, num2;
    cout << "Enter two positive integers: ";
    cin >> num1 >> num2;

    int maxVal = (num1 > num2) ? num1 : num2;
    int lcm = maxVal;

    while (true) {
        if (lcm % num1 == 0 && lcm % num2 == 0) {
            break; // Found LCM
        }
        lcm++;
    }

    cout << "The LCM of " << num1 << " and " << num2 << " is: " << lcm << endl;

    return 0;
}
