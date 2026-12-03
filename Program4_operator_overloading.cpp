#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    int empId;
    string name;
    double salary;

public:
    Employee(int id = 0, string empName = "", double empSalary = 0.0)
        : empId(id), name(empName), salary(empSalary) {}

    // Friend function to overload << insertion operator
    friend ostream& operator<<(ostream& out, const Employee& emp);
};

ostream& operator<<(ostream& out, const Employee& emp) {
    out << "Employee ID: " << emp.empId
        << ", Name: " << emp.name
        << ", Salary: " << emp.salary;
    return out;
}

int main() {
    Employee e1(101, "Anuj", 45000.0);
    Employee e2(102, "Riya", 52000.0);

    cout << e1 << endl;
    cout << e2 << endl;

    return 0;
}
