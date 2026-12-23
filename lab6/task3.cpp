// LAB 6 - TASK 3: Fibonacci Easy Version
#include <iostream>
#include <ctime> // time ke liye

// 1. RECURSIVE - Khud ko bar bar bulata hai (SLOW)
int fibRecursive(int n) {
    if (n <= 1) return n; // Base Case - rukne ki shart
    return fibRecursive(n - 1) + fibRecursive(n - 2);
}

// 2. ITERATIVE - Loop se karta hai (FAST)
int fibIterative(int n) {
    if (n <= 1) return n;
    int a = 0, b = 1, c;
    for (int i = 2; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}

int main() {
    int n = 30; // 30 rakha hai taake farq nazar aaye

    // Recursive ka time
    clock_t start1 = clock();
    int result1 = fibRecursive(n);
    clock_t end1 = clock();
    double time1 = double(end1 - start1) / CLOCKS_PER_SEC;

    // Iterative ka time
    clock_t start2 = clock();
    int result2 = fibIterative(n);
    clock_t end2 = clock();
    double time2 = double(end2 - start2) / CLOCKS_PER_SEC;

    std::cout << "Recursive Fib(" << n << ") = " << result1 << std::endl;
    std::cout << "Recursive Time = " << time1 << " seconds" << std::endl;
    std::cout << std::endl;