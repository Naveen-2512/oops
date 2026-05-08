// WAP to demonstrate default, parameterized,
// copy, and overloaded constructors

#include <iostream>
using namespace std;

class Number {
private:
    int value;

public:
    // Default Constructor
    Number() {
        value = 0;
        cout << "Default Constructor Called" << endl;
    }

    // Parameterized Constructor
    Number(int x) {
        value = x;
        cout << "Parameterized Constructor Called" << endl;
    }

    // Overloaded Constructor
    Number(int x, int y) {
        value = x + y;
        cout << "Overloaded Constructor Called" << endl;
    }

    // Copy Constructor
    Number(const Number &obj) {
        value = obj.value;
        cout << "Copy Constructor Called" << endl;
    }

    // Display Function
    void display() {
        cout << "Value = " << value << endl;
    }
};

int main() {

    // Default constructor
    Number n1;
    n1.display();

    cout << endl;

    // Parameterized constructor
    Number n2(10);
    n2.display();

    cout << endl;

    // Overloaded constructor
    Number n3(10, 20);
    n3.display();

    cout << endl;

    // Copy constructor
    Number n4(n2);
    n4.display();

    return 0;
}