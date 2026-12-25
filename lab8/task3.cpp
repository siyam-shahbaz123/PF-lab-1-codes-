// LAB 8 - TASK 3: Palindrome
#include <iostream>
#include <string>
int main() {
    std::string str;
    std::cout << "Enter word: ";
    std::cin >> str;

    int start = 0, end = str.length() - 1;
    bool isPalindrome = true;

    while (start < end) {
        if (str[start] != str[end]) {
            isPalindrome = false;
            break;
        }
        start++;
        end--;
    }

    if (isPalindrome)
        std::cout << "Palindrome Hai";
    else
        std::cout << "Palindrome Nahi Hai";
    return 0;
}