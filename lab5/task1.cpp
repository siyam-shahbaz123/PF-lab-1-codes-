// LAB 4 - TASK 1: Prime numbers 1 to 200
#include <iostream>

int main() {
    std::cout << "Prime numbers 1 to 200:" << std::endl;
    for (int num = 2; num <= 200; num++) {
        bool isPrime = true;
        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                isPrime = false;
                break;
            }
        }
        if (isPrime) {
            std::cout << num << " ";
        }
    }
    std::cout << std::endl;
    return 0;
}