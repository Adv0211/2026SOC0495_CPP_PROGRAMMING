#include <iostream>
using namespace std;

class Shape {
public:
    virtual float area() const {
        return 0;
    }

    virtual void display() const {
        cout << "Area: " << area() << '\n';
    }

    virtual ~Shape() {}
};

class Circle : public Shape {
private:
    float radius;
public:
    Circle(float r) : radius(r) {}

    float area() const override {
        return 3.14159f * radius * radius;
    }

    void display() const override {
        cout << "Circle area: " << area() << '\n';
    }
};

class Rectangle : public Shape {
private:
    float length, breadth;
public:
    Rectangle(float l, float b) : length(l), breadth(b) {}

    float area() const override {
        return length * breadth;
    }

    void display() const override {
        cout << "Rectangle area: " << area() << '\n';
    }
};

int main() {
    Circle circle(3);
    Rectangle rectangle(4, 5);

    Shape *ptr = &circle;
    ptr->display(); // Calls Circle version at runtime.

    ptr = &rectangle;
    ptr->display(); // Calls Rectangle version at runtime.
    return 0;
}
