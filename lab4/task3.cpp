// LAB 4 - TASK 3: Factorial and Sum of Digits
#include <iostream>

int main() {
    int num;
    std::cout << "Enter number: ";
    std::cin >> num;

    // Factorial
    long long fact = 1;
    for (int i = 1; i <= num; i++) {
        fact = fact * i;
    }
    std::cout << "Factorial = " << fact << std::endl;

    // Sum of Digits
    int temp = num, sum = 0;
    while (temp > 0) {
        sum = sum + (temp % 10);
        temp = temp / 10;
    }
    std::cout << "Sum of Digits = " << sum << std::endl;
    return 0;
}