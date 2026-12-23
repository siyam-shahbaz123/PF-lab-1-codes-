// LAB 3 - TASK 4: Leap Year Check
#include <iostream>

int main() {
    int year;
    std::cout << "Enter year: ";
    std::cin >> year;

    if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)) {
        std::cout << year << " is a Leap Year" << std::endl;
    } else {
        std::cout << year << " is NOT a Leap Year" << std::endl;
    }
    return 0;
}