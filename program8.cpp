// WAP to demonstrate single, multiple, multilevel,
// hierarchical, and hybrid inheritance

#include <iostream>
using namespace std;

// Base Class
class Person {
public:
    void showPerson() {
        cout << "This is Person class" << endl;
    }
};

// ---------------- Single Inheritance ----------------
class Student : public Person {
public:
    void showStudent() {
        cout << "Single Inheritance: Student class" << endl;
    }
};

// ---------------- Multiple Inheritance ----------------
class Sports {
public:
    void showSports() {
        cout << "Sports class" << endl;
    }
};

class Result : public Student, public Sports {
public:
    void showResult() {
        cout << "Multiple Inheritance: Result class" << endl;
    }
};

// ---------------- Multilevel Inheritance ----------------
class Employee {
public:
    void showEmployee() {
        cout << "Employee class" << endl;
    }
};

class Manager : public Employee {
public:
    void showManager() {
        cout << "Manager class" << endl;
    }
};

class Director : public Manager {
public:
    void showDirector() {
        cout << "Multilevel Inheritance: Director class" << endl;
    }
};

// ---------------- Hierarchical Inheritance ----------------
class Animal {
public:
    void showAnimal() {
        cout << "Animal class" << endl;
    }
};

class Dog : public Animal {
public:
    void showDog() {
        cout << "Dog class" << endl;
    }
};

class Cat : public Animal {
public:
    void showCat() {
        cout << "Hierarchical Inheritance: Cat class" << endl;
    }
};

// ---------------- Hybrid Inheritance ----------------
// Combination of multiple + hierarchical inheritance

class A {
public:
    void showA() {
        cout << "Class A" << endl;
    }
};

class B : public A {
public:
    void showB() {
        cout << "Class B inherits A" << endl;
    }
};

class C {
public:
    void showC() {
        cout << "Class C" << endl;
    }
};

class D : public B, public C {
public:
    void showD() {
        cout << "Hybrid Inheritance: Class D inherits B and C" << endl;
    }
};

int main() {

    // Single Inheritance
    cout << "\n--- Single Inheritance ---\n";
    Student s;
    s.showPerson();
    s.showStudent();

    // Multiple Inheritance
    cout << "\n--- Multiple Inheritance ---\n";
    Result r;
    r.showPerson();
    r.showSports();
    r.showResult();

    // Multilevel Inheritance
    cout << "\n--- Multilevel Inheritance ---\n";
    Director d1;
    d1.showEmployee();
    d1.showManager();
    d1.showDirector();

    // Hierarchical Inheritance
    cout << "\n--- Hierarchical Inheritance ---\n";
    Dog d;
    Cat c;

    d.showAnimal();
    d.showDog();

    c.showAnimal();
    c.showCat();

    // Hybrid Inheritance
    cout << "\n--- Hybrid Inheritance ---\n";
    D obj;
    obj.showA();
    obj.showB();
    obj.showC();
    obj.showD();

    return 0;
}