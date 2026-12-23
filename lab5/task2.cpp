// LAB 5 - TASK 2: Overloaded area functions
#include <iostream>

double area(double radius) { // Circle
    return 3.14159 * radius * radius;
}

double area(double length, double width) { // Rectangle
    return length * width;
}

double area(double base, double height, char t) { // Triangle
    return 0.5 * base * height;
}

int main() {
    std::cout << "Circle area (r=5) = " << area(5.0) << std::endl;
    std::cout << "Rectangle area (4x6) = " << area(4.0, 6.0) << std::endl;
    std::cout << "Triangle area (b=4,h=6) = " << area(4.0, 6.0, 't') << std::endl;
    return 0;
}