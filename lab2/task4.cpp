// LAB 2 - TASK 4: Overflow Demo
#include <iostream>
#include <limits>

int main() {
    int maxValue = std::numeric_limits<int>::max();
    std::cout << "INT_MAX = " << maxValue << std::endl;
    std::cout << "INT_MAX + 1 = " << maxValue + 1 << std::endl;
    std::cout << "Explain: INT_MAX se 1 zyada karne par value negative ho jati hai, isko Overflow kehte hain." << std::endl;
    return 0;
}