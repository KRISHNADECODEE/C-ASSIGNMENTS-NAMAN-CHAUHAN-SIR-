/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 05 - Control Structures in C++
 * Problem 09: Write a program to demonstrate default case when no matching switch case exists.
 */

#include <iostream>
using namespace std;

int main() {
    int rating;

    cout << "Enter service rating (1 to 5): ";
    cin >> rating;

    switch (rating) {
        case 1:
            cout << "Rating 1: Poor" << endl;
            break;
        case 2:
            cout << "Rating 2: Below Average" << endl;
            break;
        case 3:
            cout << "Rating 3: Average" << endl;
            break;
        case 4:
            cout << "Rating 4: Good" << endl;
            break;
        case 5:
            cout << "Rating 5: Excellent" << endl;
            break;
        default:
            // This block executes when no case matches the value of rating
            cout << "Default Case Triggered: Invalid rating (" << rating << ")! Please provide a score between 1 and 5." << endl;
            break;
    }

    return 0;
}
