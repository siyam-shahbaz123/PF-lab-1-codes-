// LAB 3 - TASK 1: Largest of 3 numbers using Nested if
#include <iostream>

int main() {
    int a, b, c;
    std::cout << "Enter 3 numbers: ";
    std::cin >> a >> b >> c;

    if (a >= b) {
        if (a >= c) {
            std::cout << "Largest = " << a << std::endl;
        } else {
            std::cout << "Largest = " << c << std::endl;
        }
    } else {
        if (b >= c) {
            std::cout << "Largest = " << b << std::endl;
        } else {
            std::cout << "Largest = " << c << std::endl;
        }
    }
    return 0;
}