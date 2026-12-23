// LAB 2 - TASK 2: Celsius to Fahrenheit and Kelvin
#include <iostream>
#include <iomanip>

int main() {
    double celsius;
    std::cout << "Enter temperature in Celsius: ";
    std::cin >> celsius;

    double fahrenheit = (celsius * 9.0 / 5.0) + 32;
    double kelvin = celsius + 273.15;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Fahrenheit = " << fahrenheit << " F" << std::endl;
    std::cout << "Kelvin = " << kelvin << " K" << std::endl;
    return 0;
}