/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 06: Write a program to join first name and last name using strcat().
 */

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char firstName[50];
    char lastName[50];
    char fullName[120] = "";

    cout << "Enter First Name: ";
    cin >> firstName;

    cout << "Enter Last Name: ";
    cin >> lastName;

    // Join names using strcat()
    strcat(fullName, firstName);
    strcat(fullName, " ");      // Add space between first and last name
    strcat(fullName, lastName);

    cout << "Full Name: " << fullName << endl;

    return 0;
}
