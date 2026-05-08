// WAP to demonstrate virtual functions
// and abstract classes using Shape example

#include <iostream>
using namespace std;

// Abstract class
class Shape {
public:
    // Pure virtual function
    virtual void area() = 0;
};

// Derived class Rectangle
class Rectangle : public Shape {
private:
    int length, breadth;

public:
    Rectangle(int l, int b) {
        length = l;
        breadth = b;
    }

    // Overriding virtual function
    void area() override {
        cout << "Area of Rectangle = "
             << length * breadth << endl;
    }
};

// Derived class Circle
class Circle : public Shape {
private:
    float radius;

public:
    Circle(float r) {
        radius = r;
    }

    // Overriding virtual function
    void area() override {
        cout << "Area of Circle = "
             << 3.14 * radius * radius << endl;
    }
};

int main() {

    Shape *ptr;

    Rectangle r(5, 4);
    Circle c(3);

    // Runtime polymorphism
    ptr = &r;
    ptr->area();

    ptr = &c;
    ptr->area();

    return 0;
}