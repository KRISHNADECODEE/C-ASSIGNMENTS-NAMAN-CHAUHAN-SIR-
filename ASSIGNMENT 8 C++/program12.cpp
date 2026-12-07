/**
 * Course: BCA I Semester (Session 2026-2027)
 * Institution: COER University Roorkee
 * Lab Sheet: 08 - Functions and OOPs Concepts in C++
 * Problem 12: Write a program to demonstrate encapsulation using a class BankAccount.
 *             Keep balance as a private data member and provide public functions
 *             deposit() and withdraw() to modify it safely.
 */

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class BankAccount {
private:
    string accountHolder;
    double balance;

public:
    BankAccount(const string &holderName, double initialBalance) {
        accountHolder = holderName;
        // Prevent invalid negative starting balance.
        balance = (initialBalance >= 0.0) ? initialBalance : 0.0;
    }

    void deposit(double amount) {
        if (amount <= 0.0) {
            cout << "Deposit rejected: Amount must be greater than zero." << endl;
            return;
        }
        balance += amount;
        cout << fixed << setprecision(2);
        cout << "Deposited Rs. " << amount << ". Updated Balance: Rs. " << balance << endl;
    }

    void withdraw(double amount) {
        if (amount <= 0.0) {
            cout << "Withdrawal rejected: Amount must be greater than zero." << endl;
            return;
        }
        if (amount > balance) {
            cout << "Withdrawal rejected: Insufficient balance (Available: Rs. "
                 << fixed << setprecision(2) << balance << ")." << endl;
            return;
        }
        balance -= amount;
        cout << fixed << setprecision(2);
        cout << "Withdrawn Rs. " << amount << ". Remaining Balance: Rs. " << balance << endl;
    }

    double getBalance() const {
        return balance;
    }

    void displayAccountSummary() const {
        cout << fixed << setprecision(2);
        cout << "Account Holder: " << accountHolder << " | Current Balance: Rs. " << balance << endl;
    }
};

int main() {
    string holderName;
    double openingBalance;

    cout << "Enter Account Holder Name: ";
    getline(cin >> ws, holderName);
    cout << "Enter Initial Balance (Rs.): ";
    cin >> openingBalance;

    BankAccount account(holderName, openingBalance);

    int choice;
    do {
        cout << "\n--- Bank Account Menu ---" << endl;
        cout << "1. Deposit Amount\n2. Withdraw Amount\n3. View Balance\n4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        double amount = 0.0;
        switch (choice) {
            case 1:
                cout << "Enter deposit amount: ";
                cin >> amount;
                account.deposit(amount);
                break;
            case 2:
                cout << "Enter withdrawal amount: ";
                cin >> amount;
                account.withdraw(amount);
                break;
            case 3:
                account.displayAccountSummary();
                break;
            case 4:
                cout << "Exiting Bank Account session." << endl;
                break;
            default:
                cout << "Invalid choice. Please select 1-4." << endl;
        }
    } while (choice != 4);

    return 0;
}
