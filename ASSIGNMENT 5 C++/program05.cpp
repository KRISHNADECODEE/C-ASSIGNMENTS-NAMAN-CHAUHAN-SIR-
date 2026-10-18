/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 05: Write a program to simulate a menu-driven calculator with default in switch.
 */

#include <iostream>
using namespace std;

int main() {
    int choice;
    double operand1, operand2;

    cout << "=== Menu-Driven Calculator ===" << endl;
    cout << "1. Addition (+)" << endl;
    cout << "2. Subtraction (-)" << endl;
    cout << "3. Multiplication (*)" << endl;
    cout << "4. Division (/)" << endl;
    cout << "Enter your choice (1-4): ";
    cin >> choice;

    cout << "Enter first number: ";
    cin >> operand1;
    cout << "Enter second number: ";
    cin >> operand2;

    switch (choice) {
        case 1:
            cout << "Result: " << operand1 << " + " << operand2 << " = " << (operand1 + operand2) << endl;
            break;
        case 2:
            cout << "Result: " << operand1 << " - " << operand2 << " = " << (operand1 - operand2) << endl;
            break;
        case 3:
            cout << "Result: " << operand1 << " * " << operand2 << " = " << (operand1 * operand2) << endl;
            break;
        case 4:
            if (operand2 != 0) {
                cout << "Result: " << operand1 << " / " << operand2 << " = " << (operand1 / operand2) << endl;
            } else {
                cout << "Error: Division by zero is not allowed." << endl;
            }
            break;
        default:
            cout << "Invalid choice! Please select an option between 1 and 4." << endl;
            break;
    }

    return 0;
}
