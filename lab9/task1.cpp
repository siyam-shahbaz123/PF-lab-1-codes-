// LAB 9 - TASK 1: Student Structure
#include <iostream>
#include <string>
using namespace std;

struct Student {
    string name;
    int rollNo;
    double marks;
};

int main() {
    Student s1; // s1 naam ka ek Student dabba bana diya

    cout << "Enter name: ";
    getline(cin, s1.name);
    cout << "Enter roll no: ";
    cin >> s1.rollNo;
    cout << "Enter marks: ";
    cin >> s1.marks;

    cout << "\n--- Student Record ---" << endl;
    cout << "Name: " << s1.name << endl;
    cout << "Roll No: " << s1.rollNo << endl;
    cout << "Marks: " << s1.marks << endl;

    if (s1.marks >= 50)
        cout << "Status: Pass";
    else
        cout << "Status: Fail";

    return 0;
}