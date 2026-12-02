#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class HotelBill {
    int tableNo;
    string customerName, contact, itemName;
    int quantity;
    double itemPrice;

public:
    void getDetails() {
        cout << "Enter table number: ";
        cin >> tableNo;
        cin.ignore();
        cout << "Enter customer name: ";
        getline(cin, customerName);
        cout << "Enter contact number: ";
        getline(cin, contact);
        cout << "Enter item name: ";
        getline(cin, itemName);
        cout << "Enter quantity: ";
        cin >> quantity;
        cout << "Enter price per item: ";
        cin >> itemPrice;
    }

    void displayBill() {
        double total = quantity * itemPrice;
        double discount = total * 0.05;
        double netBill = total - discount;

        cout << fixed << setprecision(2);
        cout << "\n----- HOTEL BILL -----\n";
        cout << "Table Number: " << tableNo << '\n';
        cout << "Customer Name: " << customerName << '\n';
        cout << "Contact: " << contact << '\n';
        cout << "Item: " << itemName << '\n';
        cout << "Quantity: " << quantity << '\n';
        cout << "Total: Rs. " << total << '\n';
        cout << "Discount (5%): Rs. " << discount << '\n';
        cout << "Final Bill: Rs. " << netBill << '\n';
    }
};

int main() {
    HotelBill bill;
    bill.getDetails();
    bill.displayBill();
    return 0;
}
