#include <iostream>
using namespace std;

class Addition {
public:
    inline int add(int a, int b) {
        return a + b;
    }
};

int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    Addition obj;
    cout << "Addition = " << obj.add(a, b) << endl;
    return 0;
}
