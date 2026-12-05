#include <iostream>
using namespace std;

template <typename T>
class Calculator {
private:
    T value1, value2;

public:
    Calculator(T a, T b) : value1(a), value2(b) {}

    T add() const { return value1 + value2; }
    T subtract() const { return value1 - value2; }
    T multiply() const { return value1 * value2; }

    T divide() const {
        if (value2 == 0) {
            throw "Division by zero is not allowed.";
        }
        return value1 / value2;
    }

    T larger() const {
        return (value1 > value2) ? value1 : value2;
    }
};

int main() {
    Calculator<double> calc(20.0, 5.0);

    cout << "Addition: " << calc.add() << '\n';
    cout << "Subtraction: " << calc.subtract() << '\n';
    cout << "Multiplication: " << calc.multiply() << '\n';

    try {
        cout << "Division: " << calc.divide() << '\n';
    } catch (const char *message) {
        cout << "Error: " << message << '\n';
    }

    cout << "Larger value: " << calc.larger() << '\n';
    return 0;
}
