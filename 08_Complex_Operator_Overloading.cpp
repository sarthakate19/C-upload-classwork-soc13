#include <iostream>
using namespace std;

class Complex {
    double real, imag;

public:
    Complex(double r = 0, double i = 0) : real(r), imag(i) {}

    Complex operator+(const Complex &c) const {
        return Complex(real + c.real, imag + c.imag);
    }

    Complex operator*(const Complex &c) const {
        return Complex(real * c.real - imag * c.imag,
                       real * c.imag + imag * c.real);
    }

    friend istream& operator>>(istream &in, Complex &c) {
        cout << "Enter real and imaginary parts: ";
        in >> c.real >> c.imag;
        return in;
    }

    friend ostream& operator<<(ostream &out, const Complex &c) {
        out << c.real;
        if (c.imag >= 0) out << " + " << c.imag << "i";
        else out << " - " << -c.imag << "i";
        return out;
    }
};

int main() {
    Complex c1, c2;
    cin >> c1 >> c2;

    cout << "First complex number: " << c1 << '\n';
    cout << "Second complex number: " << c2 << '\n';
    cout << "Addition: " << c1 + c2 << '\n';
    cout << "Multiplication: " << c1 * c2 << '\n';
    return 0;
}
