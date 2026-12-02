#include <iostream>
using namespace std;

class Number {
    int value;

public:
    Number(int v = 0) : value(v) {}

    Number operator+(const Number &n) const {
        return Number(value + n.value);
    }

    void display() const {
        cout << value << endl;
    }
};

class Base {
public:
    virtual void show() const {
        cout << "Base class function" << endl;
    }

    virtual ~Base() {}
};

class Derived : public Base {
public:
    void show() const override {
        cout << "Derived class function (overridden)" << endl;
    }
};

int main() {
    Number n1(10), n2(20);
    Number n3 = n1 + n2;
    cout << "Operator overloading result: ";
    n3.display();

    Derived d;
    Base *ptr = &d;
    cout << "Function overriding result: ";
    ptr->show();
    return 0;
}
