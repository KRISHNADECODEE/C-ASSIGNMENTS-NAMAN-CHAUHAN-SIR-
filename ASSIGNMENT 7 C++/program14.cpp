/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 14: Write a program to find a substring inside another string using strstr().
 */

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char mainText[200];
    char subText[100];

    cout << "Enter main string: ";
    cin.getline(mainText, 200);

    cout << "Enter substring to locate: ";
    cin.getline(subText, 100);

    // strstr() returns pointer to first occurrence of substring
    char* location = strstr(mainText, subText);

    if (location != nullptr) {
        int index = location - mainText;
        cout << "Substring \"" << subText << "\" found starting at index " << index << " (Position " << (index + 1) << ")." << endl;
    } else {
        cout << "Substring \"" << subText << "\" was not found." << endl;
    }

    return 0;
}
