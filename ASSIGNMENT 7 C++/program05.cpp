/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 05: Write a program to concatenate two strings using strcat().
 */

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char targetString[200];
    char appendString[100];

    cout << "Enter the first string: ";
    cin.getline(targetString, 100);

    cout << "Enter the second string to append: ";
    cin.getline(appendString, 100);

    // Concatenate second string to the first using strcat()
    strcat(targetString, appendString);

    cout << "Concatenated Result: " << targetString << endl;

    return 0;
}
