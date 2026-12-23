// LAB 6 - TASK 2: Tower of Hanoi
#include <iostream>

int moves = 0;

void towerOfHanoi(int n, char from, char to, char aux) {
    if (n == 1) { // Base Case
        std::cout << "Move disk 1 from " << from << " to " << to << std::endl;
        moves++;
        return;
    }
    towerOfHanoi(n - 1, from, aux, to);
    std::cout << "Move disk " << n << " from " << from << " to " << to << std::endl;
    moves++;
    towerOfHanoi(n - 1, aux, to, from);
}

int main() {
    int n;
    std::cout << "Enter number of disks: ";
    std::cin >> n;
    towerOfHanoi(n, 'A', 'C', 'B');
    std::cout << "Total Moves = " << moves << std::endl;
    return 0;
}