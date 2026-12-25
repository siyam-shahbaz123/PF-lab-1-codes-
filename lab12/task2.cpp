// LAB 12 - TASK 2: 10+ Test Cases for Grade Function
#include <iostream>
#include <cassert>
using namespace std;

// Yehi Grade Function hai jisko test karna hai
char getGrade(int marks) {
    if (marks < 0 || marks > 100) return 'X'; // Invalid
    if (marks >= 85) return 'A';
    else if (marks >= 70) return 'B';
    else if (marks >= 50) return 'C';
    else return 'F';
}

int main() {
    cout << "Testing Grade Function..." << endl;

    // Test 1: Sab se upar wali boundary
    assert(getGrade(100) == 'A');
    cout << "Test 1 Pass: 100 -> A" << endl;

    // Test 2: A ki neeche wali boundary
    assert(getGrade(85) == 'A');
    cout << "Test 2 Pass: 85 -> A" << endl;

    // Test 3: B ki upar wali boundary (84)
    assert(getGrade(84) == 'B');
    cout << "Test 3 Pass: 84 -> B" << endl;

    // Test 4: B ki neeche wali boundary
    assert(getGrade(70) == 'B');
    cout << "Test 4 Pass: 70 -> B" << endl;

    // Test 5: C ki upar wali boundary (69)
    assert(getGrade(69) == 'C');
    cout << "Test 5 Pass: 69 -> C" << endl;

    // Test 6: C ki neeche wali boundary
    assert(getGrade(50) == 'C');
    cout << "Test 6 Pass: 50 -> C" << endl;

    // Test 7: F ki upar wali boundary (49)
    assert(getGrade(49) == 'F');
    cout << "Test 7 Pass: 49 -> F" << endl;

    // Test 8: Sab se neeche wali boundary
    assert(getGrade(0) == 'F');
    cout << "Test 8 Pass: 0 -> F" << endl;

    // Test 9