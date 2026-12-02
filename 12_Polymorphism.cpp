#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }

    double add(double a, double b) {
        return a + b;
    }
};

class Animal {
public:
    virtual void sound() const {
        cout << "Animal makes a sound" << endl;
    }

    virtual ~Animal() {}
};

class Dog : public Animal {
public:
    void sound() const override {
        cout << "Dog barks" << endl;
    }
};

int main() {
    Calculator c;
    cout << "Compile-time polymorphism (integer addition): " << c.add(5, 3) << endl;
    cout << "Compile-time polymorphism (decimal addition): " << c.add(2.5, 3.5) << endl;

    Animal *a = new Dog();
    cout << "Run-time polymorphism: ";
    a->sound();
    delete a;
    return 0;
}
