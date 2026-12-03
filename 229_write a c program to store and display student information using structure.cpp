#include <iostream>
#include <string>
using namespace std;

struct Student {
    string name;
    int roll;
    float marks;
};

int main() {
    Student s;
    cout << "Enter name, roll, and marks: ";
    cin >> s.name >> s.roll >> s.marks;

    cout << "\nStudent Information:\n";
    cout << "Name: " << s.name << "\nRoll: " << s.roll << "\nMarks: " << s.marks << endl;

    return 0;
}
