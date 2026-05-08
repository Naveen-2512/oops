// WAP to demonstrate containership (HAS-A relationship)
// using real-life classes (Car - Engine)

#include <iostream>
using namespace std;

// Engine class
class Engine {
private:
    int horsepower;

public:
    Engine(int hp) {
        horsepower = hp;
    }

    void showEngine() {
        cout << "Engine Horsepower: " << horsepower << " HP" << endl;
    }
};

// Car class containing Engine object (Containership)
class Car {
private:
    string name;
    Engine eng;   // Object of Engine class (HAS-A relationship)

public:
    // Constructor using initializer list
    Car(string n, int hp) : name(n), eng(hp) {}

    void showCar() {
        cout << "Car Name: " << name << endl;
        eng.showEngine();  // Accessing contained object
    }
};

int main() {
    Car c1("Toyota Fortuner", 201);

    cout << "Car Details:\n";
    c1.showCar();

    return 0;
}