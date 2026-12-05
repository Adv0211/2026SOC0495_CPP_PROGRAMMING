#include <iostream>
#include <string>
using namespace std;

// Multiple inheritance: Employee gets features from both base classes.
class PersonalDetails {
protected:
    string name;
public:
    void setName(string n) { name = n; }
};

class SalaryDetails {
protected:
    float basicSalary, bonus;
public:
    void setSalary(float basic, float b) {
        basicSalary = basic;
        bonus = b;
    }
};

class Employee : public PersonalDetails, public SalaryDetails {
public:
    void display() const {
        cout << "Employee: " << name
             << "\nTotal salary: " << basicSalary + bonus << '\n';
    }
};

// Hierarchical inheritance: Circle and Rectangle inherit Shape.
class Shape {
protected:
    string color;
public:
    void setColor(string c) { color = c; }
};

class Circle : public Shape {
private:
    float radius;
public:
    void setRadius(float r) { radius = r; }
    void displayArea() const {
        cout << color << " circle area: " << 3.14159f * radius * radius << '\n';
    }
};

class Rectangle : public Shape {
private:
    float length, breadth;
public:
    void setDimensions(float l, float b) { length = l; breadth = b; }
    void displayArea() const {
        cout << color << " rectangle area: " << length * breadth << '\n';
    }
};

int main() {
    Employee e;
    e.setName("Riya");
    e.setSalary(30000, 5000);
    e.display();

    Circle c;
    c.setColor("Blue");
    c.setRadius(4);
    c.displayArea();

    Rectangle r;
    r.setColor("Red");
    r.setDimensions(5, 3);
    r.displayArea();
    return 0;
}
