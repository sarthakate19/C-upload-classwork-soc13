#include <iostream>
#include <string>
#include <vector>
#include <limits>
using namespace std;

class Student {
    string name;
    int subjects;
    vector<float> marks;

public:
    void getData() {
        cout << "Enter student name: ";
        getline(cin, name);
        cout << "Enter number of subjects: ";
        cin >> subjects;
        marks.resize(subjects);

        for (int i = 0; i < subjects; i++) {
            cout << "Enter marks for subject " << i + 1 << " (out of 100): ";
            cin >> marks[i];
        }
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    void displayPercentage() {
        float total = 0;
        for (float mark : marks) total += mark;
        float percentage = subjects > 0 ? total / subjects : 0;

        cout << "\nStudent: " << name << '\n';
        cout << "Percentage: " << percentage << "%\n";
    }
};

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    vector<Student> students(n);
    for (int i = 0; i < n; i++) {
        cout << "\nStudent " << i + 1 << '\n';
        students[i].getData();
    }
    for (int i = 0; i < n; i++) students[i].displayPercentage();
    return 0;
}
