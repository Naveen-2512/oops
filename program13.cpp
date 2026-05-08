// WAP to design a Bank Management System using OOP concepts

#include <iostream>
using namespace std;

class BankAccount {
private:
    string name;
    int accNo;
    float balance;

public:
    // Constructor (initialize account)
    BankAccount(string n, int a, float b) {
        name = n;
        accNo = a;
        balance = b;
    }

    // Deposit money
    void deposit(float amount) {
        balance += amount;
        cout << "Amount Deposited Successfully\n";
    }

    // Withdraw money
    void withdraw(float amount) {
        if (amount > balance) {
            cout << "Insufficient Balance!\n";
        } else {
            balance -= amount;
            cout << "Amount Withdrawn Successfully\n";
        }
    }

    // Display account details
    void display() {
        cout << "\n--- Account Details ---\n";
        cout << "Account Holder: " << name << endl;
        cout << "Account Number : " << accNo << endl;
        cout << "Balance        : " << balance << endl;
    }
};

int main() {

    BankAccount acc1("Rahul Sharma", 101, 5000);

    int choice;
    float amount;

    do {
        cout << "\n===== Bank Menu =====\n";
        cout << "1. Display Account\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {

            case 1:
                acc1.display();
                break;

            case 2:
                cout << "Enter amount to deposit: ";
                cin >> amount;
                acc1.deposit(amount);
                break;

            case 3:
                cout << "Enter amount to withdraw: ";
                cin >> amount;
                acc1.withdraw(amount);
                break;

            case 4:
                cout << "Exiting program..." << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }

    } while(choice != 4);

    return 0;
}