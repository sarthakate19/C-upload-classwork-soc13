#include <iostream>
#include <string>
using namespace std;

class Employee {
protected:
    int id;
    string name;

public:
    void getEmployee() {
        cout << "Enter employee ID: ";
        cin >> id;
        cin.ignore();
        cout << "Enter employee name: ";
        getline(cin, name);
    }
};

class Department : public Employee {
protected:
    string departmentName;

public:
    void getDepartment() {
        getEmployee();
        cout << "Enter department: ";
        getline(cin, departmentName);
    }
};

class Payroll : public Department {
    double salary;

public:
    void getPayroll() {
        getDepartment();
        cout << "Enter salary: ";
        cin >> salary;
    }

    void displayPayroll() const {
        cout << "\nID: " << id << "\nName: " << name
             << "\nDepartment: " << departmentName
             << "\nSalary: Rs. " << salary << '\n';
    }
};

class PFDetails : public Employee {
    double pf;

public:
    void getPF() {
        getEmployee();
        cout << "Enter PF amount: ";
        cin >> pf;
    }

    void displayPF() const {
        cout << "\nID: " << id << "\nName: " << name
             << "\nPF Amount: Rs. " << pf << '\n';
    }
};

int main() {
    cout << "MULTILEVEL INHERITANCE - EMPLOYEE DEPARTMENT AND SALARY\n";
    Payroll p;
    p.getPayroll();
    p.displayPayroll();

    cout << "\nHIERARCHICAL INHERITANCE - EMPLOYEE PF DETAILS\n";
    PFDetails f;
    f.getPF();
    f.displayPF();
    return 0;
}
