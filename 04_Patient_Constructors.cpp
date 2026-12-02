#include <iostream>
#include <string>
using namespace std;

class Patient {
private:
    string name;
    double billingAmount;
    string appointmentDate;

public:
    Patient() {
        name = "Not provided";
        billingAmount = 0;
        appointmentDate = "Not scheduled";
    }

    Patient(string n, double bill, string date) {
        name = n;
        billingAmount = bill;
        appointmentDate = date;
    }

    Patient(const Patient &p) {
        name = p.name;
        billingAmount = p.billingAmount;
        appointmentDate = p.appointmentDate;
    }

    void display() const {
        cout << "Patient Name: " << name << '\n';
        cout << "Billing Amount: Rs. " << billingAmount << '\n';
        cout << "Appointment Date: " << appointmentDate << '\n';
    }
};

int main() {
    Patient p1;
    Patient p2("Aarav", 1500, "15-12-2026");
    Patient p3(p2);

    cout << "Default constructor:\n";
    p1.display();
    cout << "\nParameterized constructor:\n";
    p2.display();
    cout << "\nCopy constructor:\n";
    p3.display();
    return 0;
}
