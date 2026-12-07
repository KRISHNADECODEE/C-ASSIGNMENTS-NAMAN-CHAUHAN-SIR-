/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 08 - Functions and OOPs Concepts in C++
 * Problem 11: Write a program to define a class Car with members brand and price.
 *             Create multiple objects of the class and display their information.
 */

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Car {
private:
    string brand;
    double price;

public:
    void inputInfo(int carIndex) {
        cout << "Enter brand of Car " << carIndex << ": ";
        getline(cin >> ws, brand);

        cout << "Enter price of Car " << carIndex << " (in INR): ";
        cin >> price;
    }

    void displayInfo(int carIndex) const {
        cout << fixed << setprecision(2);
        cout << "Car " << carIndex << " -> Brand: " << brand
             << " | Price: Rs. " << price << endl;
    }
};

int main() {
    Car firstCar, secondCar, thirdCar;
    Car* carObjects[3] = { &firstCar, &secondCar, &thirdCar };

    for (int index = 0; index < 3; ++index) {
        carObjects[index]->inputInfo(index + 1);
    }

    cout << "\n--- Car Inventory Information ---" << endl;
    for (int index = 0; index < 3; ++index) {
        carObjects[index]->displayInfo(index + 1);
    }

    return 0;
}
