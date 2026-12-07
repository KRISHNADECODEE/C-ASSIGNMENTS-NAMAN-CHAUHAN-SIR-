/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 08 - Functions and OOPs Concepts in C++
 * Problem 10: Write a program to define a class Student with data members name, roll_no, and marks.
 *             Use member functions to input and display the details of the student.
 */

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Student {
private:
    string name;
    int roll_no;
    float marks;

public:
    void inputDetails() {
        cout << "Enter Student Name: ";
        getline(cin >> ws, name);

        cout << "Enter Roll Number: ";
        cin >> roll_no;

        cout << "Enter Marks (out of 100): ";
        cin >> marks;
    }

    void displayDetails() const {
        cout << "\n--- Student Details ---" << endl;
        cout << "Name        : " << name << endl;
        cout << "Roll Number : " << roll_no << endl;
        cout << fixed << setprecision(2);
        cout << "Marks       : " << marks << endl;
    }
};

int main() {
    Student studentRecord;

    studentRecord.inputDetails();
    studentRecord.displayDetails();

    return 0;
}
