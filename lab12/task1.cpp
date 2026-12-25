// LAB 12 - TASK 1 & 4: Fixed + Refactored Program
#include <iostream>
#include <cassert>
using namespace std;

// Function 1: Average nikalna
double calculateAverage(int marks[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) { // FIX 1: i <= 5 ki jagah i < n
        sum += marks[i];
    }
    return (double)sum / n; // FIX 2: int ki jagah double, taake 74.5 aaye, 74 na aaye
}

// Function 2: Grade nikalna
char getGrade(int marks) {
    if (marks < 0 || marks > 100) return 'X'; // FIX 3: Ghalat input check
    if (marks >= 85) return 'A';
    else if (marks >= 70) return 'B';
    else if (marks >= 50) return 'C';
    else return 'F'; // FIX 4: Pehle F wala case missing tha
}

int main() {
    int marks[5] = {80, 90, 70, 60, 50};
    int n = 5;

    // FIX 5: Pehle sum = 0 nahi tha, kachra value aa rahi thi

    cout << "Average: " << calculateAverage(marks, n) << endl;
    cout << "Grade of 85: " << getGrade(85) << endl;

    // Tests
    assert(getGrade(90) == 'A');
    assert(getGrade(75) == 'B');
    cout << "All tests passed!";
    return 0;
}