/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 01: Write a program to input a string and find its length using strlen().
 */

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char text[100];

    cout << "Enter a string: ";
    cin.getline(text, 100);

    // Finding length using built-in function strlen()
    size_t length = strlen(text);

    cout << "The entered string is: \"" << text << "\"" << endl;
    cout << "Length of the string using strlen(): " << length << endl;

    return 0;
}
