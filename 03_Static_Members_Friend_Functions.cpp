#include <iostream>
using namespace std;

class Sample {
private:
    static int objectCount;
    int value;

public:
    Sample(int v) {
        value = v;
        objectCount++;
    }

    static void showCount() {
        cout << "Objects created: " << objectCount << '\n';
    }

    friend void showValue(const Sample &s);
};

int Sample::objectCount = 0;

void showValue(const Sample &s) {
    cout << "Private value accessed by friend function: " << s.value << '\n';
}

int main() {
    Sample a(10), b(20), c(30);
    Sample::showCount();
    showValue(b);
    return 0;
}
