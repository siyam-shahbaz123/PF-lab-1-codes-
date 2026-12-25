// LAB 10 - TASK 3: Factorial with Recursion
#include <iostream>
using namespace std;

int factorial(int n) {
    if (n == 0 || n == 1) {
        return 1; // Rukne wali shart (Base Case)
    } else {
        return n * factorial(n - 1); // Khud ko hi bulaya
    }
}

int main() {
    int num;
    cout << "Enter number: ";
    cin >> num;
    cout << "Factorial = " << factorial(num);
    return 0;
}