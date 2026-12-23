// LAB 2 - TASK 3: Seconds to Hours Minutes Seconds
#include <iostream>

int main() {
    int totalSeconds;
    std::cout << "Enter total seconds: ";
    std::cin >> totalSeconds;

    int hours = totalSeconds / 3600;
    int minutes = (totalSeconds % 3600) / 60;
    int seconds = totalSeconds % 60;

    std::cout << hours << " hours, " << minutes << " minutes, " << seconds << " seconds" << std::endl;
    return 0;
}