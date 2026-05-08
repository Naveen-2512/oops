// WAP to develop a Currency Converter using menu-driven approach

#include <iostream>
using namespace std;

int main() {
    int choice;
    float amount;

    do {
        cout << "\n===== Currency Converter Menu =====\n";
        cout << "1. INR to USD\n";
        cout << "2. USD to INR\n";
        cout << "3. INR to EUR\n";
        cout << "4. EUR to INR\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {

            case 1:
                cout << "Enter amount in INR: ";
                cin >> amount;
                cout << "USD = " << amount * 0.012 << endl;
                break;

            case 2:
                cout << "Enter amount in USD: ";
                cin >> amount;
                cout << "INR = " << amount * 83.0 << endl;
                break;

            case 3:
                cout << "Enter amount in INR: ";
                cin >> amount;
                cout << "EUR = " << amount * 0.011 << endl;
                break;

            case 4:
                cout << "Enter amount in EUR: ";
                cin >> amount;
                cout << "INR = " << amount * 90.0 << endl;
                break;

            case 5:
                cout << "Exiting program..." << endl;
                break;

            default:
                cout << "Invalid choice! Try again." << endl;
        }

    } while(choice != 5);

    return 0;
}