#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) { return a + b; }
    double add(double a, double b) { return a + b; }
    int add(int a, int b, int c) { return a + b + c; }
};

class Distance {
private:
    int feet, inches;

    void normalize() {
        feet += inches / 12;
        inches %= 12;
    }

public:
    Distance(int f = 0, int i = 0) : feet(f), inches(i) {
        normalize();
    }

    Distance operator+(const Distance &other) const {
        return Distance(feet + other.feet, inches + other.inches);
    }

    void display() const {
        cout << feet << " feet " << inches << " inches\n";
    }
};

int main() {
    Calculator c;
    cout << "Add two integers: " << c.add(4, 6) << '\n';
    cout << "Add two decimals: " << c.add(2.5, 3.2) << '\n';
    cout << "Add three integers: " << c.add(1, 2, 3) << '\n';

    Distance d1(5, 10), d2(3, 8);
    Distance total = d1 + d2;
    cout << "Sum of distances: ";
    total.display();
    return 0;
}
