#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() const {
        cout << "Animal makes a sound" << endl;
    }

    virtual ~Animal() {}
};

class Cat : public Animal {
public:
    void sound() const override {
        cout << "Cat meows" << endl;
    }
};

class Cow : public Animal {
public:
    void sound() const override {
        cout << "Cow moos" << endl;
    }
};

int main() {
    Cat cat;
    Cow cow;

    Animal *ptr = &cat;
    ptr->sound();

    ptr = &cow;
    ptr->sound();
    return 0;
}
