// LAB 8 - TASK 4: Vowels + Reverse String
#include <iostream>
#include <string>
int main() {
    std::string str;
    std::cout << "Enter line: ";
    std::getline(std::cin, str); // Poori line lene ke liye getline

    int vowels = 0;
    for (char c : str) {
        if (c=='a' || c=='e' || c=='i' || c=='o' || c=='u' ||
            c=='A' || c=='E' || c=='I' || c=='O' || c=='U') {
            vowels++;
        }
    }
    std::cout << "Vowels = " << vowels << std::endl;

    std::cout << "Reverse = ";
    for (int i = str.length() - 1; i >= 0; i--) {
        std::cout << str[i];
    }
    return 0;
}