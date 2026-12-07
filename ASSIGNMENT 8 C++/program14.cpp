/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 08 - Functions and OOPs Concepts in C++
 * Problem 14: Write a program to demonstrate function overloading (compile-time polymorphism).
 *             Create a class Calculator with overloaded functions add(int, int)
 *             and add(double, double) to perform addition.
 */

#include <iostream>
#include <iomanip>
using namespace std;

class Calculator {
public:
    int add(int firstNumber, int secondNumber) const {
        return firstNumber + secondNumber;
    }

    double add(double firstNumber, double secondNumber) const {
        return firstNumber + secondNumber;
    }
};

int main() {
    Calculator calc;

    int intA, intB;
    cout << "Enter two integers to add: ";
    cin >> intA >> intB;

    double doubleA, doubleB;
    cout << "Enter two floating-point numbers to add: ";
    cin >> doubleA >> doubleB;

    cout << "\n--- Function Overloading Results ---" << endl;
    cout << "add(int, int)       : " << intA << " + " << intB << " = " << calc.add(intA, intB) << endl;
    cout << fixed << setprecision(2);
    cout << "add(double, double) : " << doubleA << " + " << doubleB << " = " << calc.add(doubleA, doubleB) << endl;

    return 0;
}
