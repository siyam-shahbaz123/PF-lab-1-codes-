// LAB 7 - TASK 2: Linear Search
#include <iostream>
#include <vector>

int linearSearch(std::vector<int> arr, int key) {
    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] == key) {
            return i; // mil gaya to index wapis
        }
    }
    return -1; // nahi mila to -1
}

int main() {
    std::vector<int> arr = {10, 20, 30, 40, 50};
    int key;
    std::cout << "Konsa number dhoondna hai? ";
    std::cin >> key;

    int index = linearSearch(arr, key);
    if (index == -1) {
        std::cout << "Not Found" << std::endl;
    } else {
        std::cout << "Found at index: " << index << std::endl;
    }
    return 0;
}