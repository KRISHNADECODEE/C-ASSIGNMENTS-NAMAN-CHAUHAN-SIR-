/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 12: Write a program to perform calculator operations (+, -, *, /) using switch.
 */

#include <iostream>
using namespace std;

int main() {
    double operand1, operand2;
    char operation;

    cout << "Simple Calculator" << endl;
    cout << "-----------------" << endl;
    cout << "Enter first number: ";
    cin >> operand1;
    cout << "Enter operator (+, -, *, /): ";
    cin >> operation;
    cout << "Enter second number: ";
    cin >> operand2;

    switch (operation) {
        case '+':
            cout << "Result: " << operand1 << " + " << operand2 << " = " << (operand1 + operand2) << endl;
            break;
        case '-':
            cout << "Result: " << operand1 << " - " << operand2 << " = " << (operand1 - operand2) << endl;
            break;
        case '*':
            cout << "Result: " << operand1 << " * " << operand2 << " = " << (operand1 * operand2) << endl;
            break;
        case '/':
            if (operand2 != 0) {
                cout << "Result: " << operand1 << " / " << operand2 << " = " << (operand1 / operand2) << endl;
            } else {
                cout << "Error: Division by zero is undefined." << endl;
            }
            break;
        default:
            cout << "Error: Invalid operator '" << operation << "' entered." << endl;
            break;
    }

    return 0;
}
