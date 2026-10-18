/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 15: Write a program to check if one string is present in another using strstr().
 */

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char text[200], searchPattern[100];

    cout << "Enter main string: ";
    cin.getline(text, 200);

    cout << "Enter string to check presence: ";
    cin.getline(searchPattern, 100);

    if (strstr(text, searchPattern) != nullptr) {
        cout << "Result: \"" << searchPattern << "\" IS PRESENT inside \"" << text << "\"." << endl;
    } else {
        cout << "Result: \"" << searchPattern << "\" is NOT PRESENT." << endl;
    }

    return 0;
}
