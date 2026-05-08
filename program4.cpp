// WAP to demonstrate static data member
// and static member function

#include <iostream>
using namespace std;

class Student {
private:
    int rollNo;
    string name;

    // Static data member
    static int count;

public:
    // Constructor
    Student(int r, string n) {
        rollNo = r;
        name = n;
        count++;   // Increment count for each object created
    }

    // Display student details
    void display() {
        cout << "Roll No: " << rollNo << endl;
        cout << "Name    : " << name << endl;
    }

    // Static member function
    static void showCount() {
        cout << "Total Students Created: " << count << endl;
    }
};

// Definition of static data member
int Student::count = 0;

int main() {
    Student s1(1, "Aman");
    Student s2(2, "Rahul");
    Student s3(3, "Neha");

    cout << "\nStudent Details:\n";

    s1.display();
    cout << endl;

    s2.display();
    cout << endl;

    s3.display();
    cout << endl;

    // Calling static member function
    Student::showCount();

    return 0;
}