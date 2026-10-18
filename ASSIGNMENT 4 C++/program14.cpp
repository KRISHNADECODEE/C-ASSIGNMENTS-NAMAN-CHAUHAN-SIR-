/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 14: Write a program to determine eligibility to vote based on age.
 */

#include <iostream>
using namespace std;

int main() {
    int age;

    cout << "Enter your age: ";
    cin >> age;

    // Check voting eligibility threshold (18 years)
    if (age < 0) {
        cout << "Invalid age entered! Age cannot be negative." << endl;
    } else if (age >= 18) {
        cout << "Eligible: You are eligible to cast your vote." << endl;
    } else {
        int yearsLeft = 18 - age;
        cout << "Not Eligible: You are not eligible to vote yet." << endl;
        cout << "You will be eligible after " << yearsLeft << " year(s)." << endl;
    }

    return 0;
}
