#include <iostream>
#include <string>
using namespace std;

struct Employee {
    int id;
    string name;
    double salary;
};

int main() {
    Employee emp;
    cout << "Enter Employee ID, Name, and Salary: ";
    cin >> emp.id >> emp.name >> emp.salary;

    cout << "\nEmployee Details:\n";
    cout << "ID: " << emp.id << "\nName: " << emp.name << "\nSalary: " << emp.salary << endl;

    return 0;
}
