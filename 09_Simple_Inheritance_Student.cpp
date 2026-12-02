#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int rollNo;

public:
    void getPersonDetails() {
        cout << "Enter student name: ";
        getline(cin, name);
        cout << "Enter roll number: ";
        cin >> rollNo;
    }
};

class Student : public Person {
    string course;

public:
    void getStudentDetails() {
        getPersonDetails();
        cin.ignore();
        cout << "Enter course: ";
        getline(cin, course);
    }

    void display() const {
        cout << "\nStudent Name: " << name << '\n';
        cout << "Roll Number: " << rollNo << '\n';
        cout << "Course: " << course << '\n';
    }
};

int main() {
    Student s;
    s.getStudentDetails();
    s.display();
    return 0;
}
