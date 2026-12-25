// LAB 12 - TASK 3 (Part 1): RUN-TIME ERROR
#include <iostream>
using namespace std;

int main() {
    int totalMarks = 500;
    int subjects = 0; // User ne 0 likh diya

    // YAHIN PROGRAM CRASH HOGA
    int average = totalMarks / subjects;

    cout << "Average: " << average;
    return 0;
}