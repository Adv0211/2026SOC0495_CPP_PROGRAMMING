#include <iostream>
#include <string>
using namespace std;

class Employee {
protected:
    int empId;
    string name;

public:
    Employee(int id, string n) : empId(id), name(n) {}

    // Pure virtual function makes Employee an abstract class.
    virtual float calculateSalary() const = 0;

    void setName(string name) {
        this->name = name; // this points to the current object.
    }

    virtual void display() const {
        cout << "ID: " << empId << "\nName: " << name
             << "\nSalary: " << calculateSalary() << '\n';
    }

    virtual ~Employee() {}
};

class FullTimeEmployee : public Employee {
private:
    float monthlySalary;
public:
    FullTimeEmployee(int id, string n, float salary)
        : Employee(id, n), monthlySalary(salary) {}

    float calculateSalary() const override {
        return monthlySalary;
    }
};

int main() {
    // Object pointer points to a derived class object.
    Employee *ptr = new FullTimeEmployee(101, "Mira", 42000);
    ptr->display();

    delete ptr;
    return 0;
}
