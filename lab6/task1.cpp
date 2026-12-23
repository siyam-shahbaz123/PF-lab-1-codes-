// LAB 6 - TASK 1: Binary to Decimal using Recursion
#include <iostream>

int binaryToDecimal(int binary, int power = 0) {
    if (binary == 0) return 0; // Base Case
    int lastDigit = binary % 10;
    int rest = binary / 10;
    int result = lastDigit * (1 << power); // 2^power
    return result + binaryToDecimal(rest, power + 1);
}

int main() {
    int binary;
    std::cout << "Enter binary number (e.g. 1011): ";
    std::cin >> binary;
    std::cout << "Decimal = " << binaryToDecimal(binary) << std::endl;
    return 0;
}