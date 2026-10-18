/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 02: Write a program to count the number of vowels in a string using strlen().
 */

#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

int main() {
    char text[100];

    cout << "Enter a string: ";
    cin.getline(text, 100);

    int vowelCount = 0;
    size_t length = strlen(text);

    for (size_t i = 0; i < length; ++i) {
        char ch = tolower(text[i]);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            vowelCount++;
        }
    }

    cout << "Number of vowels in \"" << text << "\": " << vowelCount << endl;

    return 0;
}
