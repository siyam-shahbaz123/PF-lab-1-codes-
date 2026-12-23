// LAB 7 - TASK 4: Reverse Array In-Place
#include <iostream>
#include <vector>

int main() {
    std::vector<int> arr = {1, 2, 3, 4, 5};
    int n = arr.size();

    int start = 0, end = n - 1;
    while (start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }

    std::cout << "Reversed: ";
    for (int x : arr) std::cout << x << " ";
    std::cout << std::endl;
    return 0;
}