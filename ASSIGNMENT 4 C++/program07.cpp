/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 04 - Programs using Conditional Statements and Loops
 * Problem 07: Write a program to check whether a character is a vowel or consonant.
 */

#include <iostream>
#include <cctype>
using namespace std;

int main() {
    char inputChar;

    cout << "Enter a single alphabet character: ";
    cin >> inputChar;

    // Check if input is an alphabet
    if (isalpha(inputChar)) {
        char lowerChar = tolower(inputChar);

        // Check if character is a vowel
        if (lowerChar == 'a' || lowerChar == 'e' || lowerChar == 'i' || 
            lowerChar == 'o' || lowerChar == 'u') {
            cout << "'" << inputChar << "' is a Vowel." << endl;
        } else {
            cout << "'" << inputChar << "' is a Consonant." << endl;
        }
    } else {
        cout << "'" << inputChar << "' is not an alphabetic character." << endl;
    }

    return 0;
}
