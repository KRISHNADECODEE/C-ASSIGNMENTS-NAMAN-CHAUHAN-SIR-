/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 03: Write a program to copy one string to another using strcpy().
 */

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char sourceString[100];
    char destinationString[100];

    cout << "Enter source string: ";
    cin.getline(sourceString, 100);

    // Copying sourceString to destinationString using strcpy()
    strcpy(destinationString, sourceString);

    cout << "Source String: " << sourceString << endl;
    cout << "Copied Destination String: " << destinationString << endl;

    return 0;
}
