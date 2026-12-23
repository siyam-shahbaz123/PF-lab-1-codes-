// LAB 5 - TASK 3: Quotient and Remainder using Reference
#include <iostream>

void divide(int a, int b, int &quotient, int &remainder) {
    quotient = a / b;
    remainder = a % b;
}

int main() {
    int q, r;
    divide(17, 5, q, r);
    std::cout << "17 / 5 = Quotient: " << q << ", Remainder: " << r << std::endl;
    return 0;
}