/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 06: Write a program to assign grades based on marks (if-else ladder).
 */

#include <iostream>
using namespace std;

int main() {
    double marks;

    cout << "Enter student marks (0 - 100): ";
    cin >> marks;

    // Check validity and determine grade using if-else ladder
    if (marks < 0 || marks > 100) {
        cout << "Error: Invalid marks entered! Please enter a value between 0 and 100." << endl;
    } else if (marks >= 90) {
        cout << "Marks: " << marks << " | Grade: A+ (Outstanding)" << endl;
    } else if (marks >= 80) {
        cout << "Marks: " << marks << " | Grade: A (Excellent)" << endl;
    } else if (marks >= 70) {
        cout << "Marks: " << marks << " | Grade: B (Good)" << endl;
    } else if (marks >= 60) {
        cout << "Marks: " << marks << " | Grade: C (Average)" << endl;
    } else if (marks >= 50) {
        cout << "Marks: " << marks << " | Grade: D (Pass)" << endl;
    } else {
        cout << "Marks: " << marks << " | Grade: F (Fail)" << endl;
    }

    return 0;
}
