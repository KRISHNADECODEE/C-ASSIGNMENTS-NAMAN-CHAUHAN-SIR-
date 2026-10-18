/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 06 - Programs using Arrays, Sorting, and Searching in C++
 * Problem 13: Write a program to sort names of students using Bubble Sort.
 */

#include <iostream>
#include <string>
using namespace std;

int main() {
    int numberOfStudents;
    cout << "Enter number of students: ";
    cin >> numberOfStudents;

    string studentNames[50];

    cout << "Enter " << numberOfStudents << " student names:" << endl;
    for (int i = 0; i < numberOfStudents; ++i) {
        cin >> studentNames[i];
    }

    // Bubble sort to arrange strings alphabetically
    for (int i = 0; i < numberOfStudents - 1; ++i) {
        for (int j = 0; j < numberOfStudents - i - 1; ++j) {
            if (studentNames[j] > studentNames[j + 1]) {
                string temp = studentNames[j];
                studentNames[j] = studentNames[j + 1];
                studentNames[j + 1] = temp;
            }
        }
    }

    cout << "\nStudent names in Alphabetical Order:" << endl;
    for (int i = 0; i < numberOfStudents; ++i) {
        cout << (i + 1) << ". " << studentNames[i] << endl;
    }

    return 0;
}
