// LAB 2 - TASK 1: Field Area in sq metre and Kanal
#include <iostream>

int main() {
    double length, width;
    std::cout << "Enter length in metres: ";
    std::cin >> length;
    std::cout << "Enter width in metres: ";
    std::cin >> width;

    double area = length * width;
    double kanal = area / 505.857;

    std::cout << "Area = " << area << " sq metres" << std::endl;
    std::cout << "Area = " << kanal << " kanal" << std::endl;
    return 0;
}