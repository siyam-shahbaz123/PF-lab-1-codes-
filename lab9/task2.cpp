// LAB 9 - TASK 2: Topper Finder
#include <iostream>
#include <string>
using namespace std;

struct Student {
    string name;
    double marks;
};

int main() {
    Student students[3];

    for (int i = 0; i < 3; i++) {
        cout << "Student " << i+1 << " ka naam: ";
        cin >> students[i].name;
        cout << "Marks: ";
        cin >> students[i].marks;
    }

    int topper = 0;
    for (int i = 1; i < 3; i++) {
        if (students[i].marks > students[topper].marks) {
            topper = i;
        }
    }

    cout << "\nTopper = " << students[topper].name;
    cout << " Marks = " << students[topper].marks;
    return 0;
}