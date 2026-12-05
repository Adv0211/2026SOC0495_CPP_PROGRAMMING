#include <iostream>
using namespace std;

// Hybrid inheritance: combination of hierarchical and multiple inheritance.
// Virtual inheritance avoids two copies of the common base class.
class Person {
protected:
    string name;
public:
    void setName(string n) { name = n; }
};

class Student : virtual public Person {
protected:
    int rollNumber;
public:
    void setRoll(int r) { rollNumber = r; }
};

class Employee : virtual public Person {
protected:
    int employeeId;
public:
    void setEmployeeId(int id) { employeeId = id; }
};

class TeachingAssistant : public Student, public Employee {
public:
    void display() const {
        cout << "Name: " << name
             << "\nRoll number: " << rollNumber
             << "\nEmployee ID: " << employeeId << '\n';
    }
};

int main() {
    TeachingAssistant ta;
    ta.setName("Karan");
    ta.setRoll(25);
    ta.setEmployeeId(7001);
    ta.display();
    return 0;
}
