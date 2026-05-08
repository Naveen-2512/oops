// WAP to demonstrate dynamic initialization using constructors

#include <iostream>
using namespace std;

class Rectangle {
private:
    int length, breadth;
    int area;

public:
    // Constructor for dynamic initialization
    Rectangle(int l, int b) {
        length = l;
        breadth = b;
        area = length * breadth;
    }

    // Display function
    void display() {
        cout << "Length  = " << length << endl;
        cout << "Breadth = " << breadth << endl;
        cout << "Area    = " << area << endl;
    }
};

int main() {
    int l, b;

    cout << "Enter length and breadth: ";
    cin >> l >> b;

    // Dynamic initialization at runtime
    Rectangle r(l, b);

    cout << "\nRectangle Details:\n";
    r.display();

    return 0;
}