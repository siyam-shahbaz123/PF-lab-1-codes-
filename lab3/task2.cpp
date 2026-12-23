// LAB 3 - TASK 2: Grade Calculator
#include <iostream>

int main() {
    int marks;
    std::cout << "Enter marks (0-100): ";
    std::cin >> marks;

    if (marks < 0 || marks > 100) {
        std::cout << "Invalid marks!" << std::endl;
    } else if (marks >= 85) {
        std::cout << "Grade = A" << std::endl;
    } else if (marks >= 80) {
        std::cout << "Grade = A-" << std::endl;
    } else if (marks >= 75) {
        std::cout << "Grade = B+" << std::endl;
    } else if (marks >= 70) {
        std::cout << "Grade = B" << std::endl;
    } else if (marks >= 65) {
        std::cout << "Grade = B-" << std::endl;
    } else if (marks >= 60) {
        std::cout << "Grade = C+" << std::endl;
    } else if (marks >= 55) {
        std::cout << "Grade = C" << std::endl;
    } else if (marks >= 50) {
        std::cout << "Grade = D" << std::endl;
    } else {
        std::cout << "Grade = F (Fail)" << std::endl;
    }
    return 0;
}