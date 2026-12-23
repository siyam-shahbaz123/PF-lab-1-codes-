// LAB 5 - TASK 1: isPrime, gcd, power
#include <iostream>
#include <cassert>

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

long long power(int base, int exp) {
    long long result = 1;
    for (int i = 0; i < exp; i++) {
        result = result * base;
    }
    return result;
}

int main() {
    // assert se test - agar ghalat hoga to program ruk jayega
    assert(isPrime(7) == true);
    assert(isPrime(8) == false);
    assert(gcd(12, 18) == 6);
    assert(power(2, 3) == 8);

    std::cout << "All tests passed!" << std::endl;
   