// LAB 7 - TASK 1: Marks above Average
#include <iostream>
#include <vector>

int main() {
    int n;
    std::cout << "Kitne marks enter karne hain? ";
    std::cin >> n;

    std::vector<int> marks(n);
    int sum = 0;
    std::cout << "Marks enter karo:" << std::endl;
    for (int i = 0; i < n; i++) {
        std::cin >> marks[i];
        sum += marks[i];
    }

    double avg = (double)sum / n;
    std::cout << "Average = " << avg << std::endl;
    std::cout << "Average se zyada marks:" << std::endl;
    for (int m : marks) {
        if (m > avg) {
            std::cout << m << " ";
        }
    }
    std::cout << std::endl;
    return 0;
}