#include <iostream>
using namespace std;

class Employee {
private:
    string name;
    double salary;
    string designation;

public:
    void setData(string n, double s, string d) {
        name = n;
        salary = s;
        designation = d;
    }

    string getName() { return name; }
    double getSalary() { return salary; }
    string getDesignation() { return designation; }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Salary: " << salary << endl;
        cout << "Designation: " << designation << endl;
    }
};

int main() {
    Employee emp;
    emp.setData("Raj", 45000, "Developer");
    emp.display();
    return 0;
}
