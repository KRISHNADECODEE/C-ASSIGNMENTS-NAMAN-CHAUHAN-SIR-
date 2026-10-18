/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 15: Write a program to check whether three sides can form a valid triangle.
 */

#include <iostream>
using namespace std;

int main() {
    double sideA, sideB, sideC;

    cout << "Enter length of side A: ";
    cin >> sideA;
    cout << "Enter length of side B: ";
    cin >> sideB;
    cout << "Enter length of side C: ";
    cin >> sideC;

    // Triangle Inequality Theorem:
    // A triangle is valid if the sum of any two sides is strictly greater than the third side,
    // and all side lengths are positive.
    if (sideA > 0 && sideB > 0 && sideC > 0 &&
        (sideA + sideB > sideC) &&
        (sideA + sideC > sideB) &&
        (sideB + sideC > sideA)) {
        cout << "The sides (" << sideA << ", " << sideB << ", " << sideC 
             << ") form a VALID triangle." << endl;
    } else {
        cout << "The sides (" << sideA << ", " << sideB << ", " << sideC 
             << ") CANNOT form a valid triangle." << endl;
    }

    return 0;
}
