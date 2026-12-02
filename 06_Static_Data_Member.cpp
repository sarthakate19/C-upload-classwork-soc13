#include <iostream>
using namespace std;

class Student {
    int rollNo;
    static int count;

public:
    Student(int r) {
        rollNo = r;
        count++;
    }

    void display() const {
        cout << "Roll Number: " << rollNo << endl;
    }

    static void showCount() {
        cout << "Total objects created: " << count << endl;
    }
};

int Student::count = 0;

int main() {
    Student s1(101), s2(102), s3(103);
    s1.display();
    s2.display();
    s3.display();
    Student::showCount();
    return 0;
}
