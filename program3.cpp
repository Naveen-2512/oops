// WAP to demonstrate function overloading
// for Area, Sum, and Volume calculations

#include <iostream>
using namespace std;

// Function overloading for Sum
int calculate(int a, int b) {
    return a + b;
}

// Function overloading for Area of rectangle
float calculate(float length, float breadth) {
    return length * breadth;
}

// Function overloading for Volume of cube
int calculate(int side) {
    return side * side * side;
}

int main() {
    int x, y, side;
    float length, breadth;

    // Sum
    cout << "Enter two integers: ";
    cin >> x >> y;
    cout << "Sum = " << calculate(x, y) << endl;

    // Area
    cout << "\nEnter length and breadth of rectangle: ";
    cin >> length >> breadth;
    cout << "Area of Rectangle = "
         << calculate(length, breadth) << endl;

    // Volume
    cout << "\nEnter side of cube: ";
    cin >> side;
    cout << "Volume of Cube = "
         << calculate(side) << endl;

    return 0;
}