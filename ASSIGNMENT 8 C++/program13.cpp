/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 08 - Functions and OOPs Concepts in C++
 * Problem 13: Write a program to demonstrate single inheritance.
 *             Create a base class Person with name and age, and a derived class
 *             Student with marks. Display all details using functions.
 */

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    void inputPersonDetails() {
        cout << "Enter Name: ";
        getline(cin >> ws, name);

        cout << "Enter Age: ";
        cin >> age;
    }

    void displayPersonDetails() const {
        cout << "Name  : " << name << endl;
        cout << "Age   : " << age << " years" << endl;
    }
};

class Student : public Person {
private:
    float marks;

public:
    void inputStudentDetails() {
        inputPersonDetails();
        cout << "Enter Marks (out of 100): ";
        cin >> marks;
    }

    void displayAllDetails() const {
        cout << "\n--- Student Profile (Single Inheritance) ---" << endl;
        displayPersonDetails();
        cout << fixed << setprecision(2);
        cout << "Marks : " << marks << endl;
    }
};

int main() {
    Student studentObject;

    studentObject.inputStudentDetails();
    studentObject.displayAllDetails();

    return 0;
}
