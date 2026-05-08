// WAP to demonstrate default arguments using Simple Interest calculation

#include <iostream>
using namespace std;

// Function with default arguments
float simpleInterest(float p, float r = 5, float t = 1) {
    return (p * r * t) / 100;
}

int main() {
    float principal, si;

    cout << "Enter Principal Amount: ";
    cin >> principal;

    // Using default rate and time
    si = simpleInterest(principal);

    cout << "Simple Interest (default rate=5% and time=1 year) = "
         << si << endl;

    // Passing all arguments
    si = simpleInterest(principal, 10, 2);

    cout << "Simple Interest (rate=10% and time=2 years) = "
         << si << endl;

    return 0;
}