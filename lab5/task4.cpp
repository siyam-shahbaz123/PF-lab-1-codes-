// LAB 5 - TASK 4: Local vs Global Variable
#include <iostream>

int x = 100; // Global variable

int main() {
    int x = 10; // Local variable - same naam
    std::cout << "Local x = " << x << std::endl;
    std::cout << "Global x = " << ::x << std::endl; // :: se global wala milta hai

    {
        int x = 50; // Block ke andar wala
        std::cout << "Block x = " << x << std::endl;
    }
    std::cout << "Again Local x = " << x << std::endl;
    return 0;
}