#include <iostream>
using namespace std;

template <typename T>
T findMax(T a, T b) {
    return (a > b) ? a : b;
}

template <typename T>
T findMin(T a, T b) {
    return (a < b) ? a : b;
}

template <typename T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

template <typename T>
T findMax3(T a, T b, T c) {
    T maximum = a;
    if (b > maximum) maximum = b;
    if (c > maximum) maximum = c;
    return maximum;
}

int main() {
    int a = 10, b = 20;
    cout << "Maximum: " << findMax(a, b) << '\n';
    cout << "Minimum: " << findMin(a, b) << '\n';

    swapValues(a, b);
    cout << "After swapping: " << a << " " << b << '\n';

    double x = 2.5, y = 7.1, z = 4.8;
    cout << "Maximum of three decimal values: " << findMax3(x, y, z) << '\n';
    return 0;
}
