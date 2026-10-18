/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 04: Write a program to find the largest of three numbers using nested if.
 */

#include <iostream>
using namespace std;

int main() {
    double num1, num2, num3;
    double largest;

    // Input three numbers
    cout << "Enter three numbers: ";
    cin >> num1 >> num2 >> num3;

    // Finding the largest using nested if statements
    if (num1 >= num2) {
        if (num1 >= num3) {
            largest = num1;
        } else {
            largest = num3;
        }
    } else {
        if (num2 >= num3) {
            largest = num2;
        } else {
            largest = num3;
        }
    }

    cout << "The largest of " << num1 << ", " << num2 << ", and " << num3 << " is: " << largest << endl;

    return 0;
}
