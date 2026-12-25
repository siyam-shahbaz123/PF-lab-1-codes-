// LAB 8 - TASK 1: Matrix Addition
#include <iostream>
int main() {
    int A[2][2], B[2][2], C[2][2];

    std::cout << "Matrix A ke 4 numbers do: " << std::endl;
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            std::cin >> A[i][j];

    std::cout << "Matrix B ke 4 numbers do: " << std::endl;
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            std::cin >> B[i][j];

    // Addition
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }

    std::cout << "Sum Matrix:" << std::endl;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            std::cout << C[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}