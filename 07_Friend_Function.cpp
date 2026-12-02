#include <iostream>
using namespace std;

class Box {
private:
    int length;

public:
    Box(int l) : length(l) {}
    friend void displayLength(const Box &b);
};

void displayLength(const Box &b) {
    cout << "Length of box: " << b.length << endl;
}

int main() {
    Box b(10);
    displayLength(b);
    return 0;
}
