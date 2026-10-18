/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 07 - String Handling using Built-in Functions in C++
 * Problem 09: Write a program to arrange an array of strings in alphabetical order using strcmp().
 */

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    int count;
    cout << "Enter number of words/strings: ";
    cin >> count;

    char stringsList[50][100];
    char temp[100];

    cout << "Enter " << count << " strings:" << endl;
    for (int i = 0; i < count; ++i) {
        cin >> stringsList[i];
    }

    // Sort using strcmp()
    for (int i = 0; i < count - 1; ++i) {
        for (int j = 0; j < count - i - 1; ++j) {
            if (strcmp(stringsList[j], stringsList[j + 1]) > 0) {
                strcpy(temp, stringsList[j]);
                strcpy(stringsList[j], stringsList[j + 1]);
                strcpy(stringsList[j + 1], temp);
            }
        }
    }

    cout << "\nStrings in Alphabetical Order:" << endl;
    for (int i = 0; i < count; ++i) {
        cout << (i + 1) << ". " << stringsList[i] << endl;
    }

    return 0;
}
