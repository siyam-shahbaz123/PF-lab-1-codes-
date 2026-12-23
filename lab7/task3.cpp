// LAB 7 - TASK 3: Bubble Sort with Swap Count
#include <iostream>
#include <vector>

int main() {
    std::vector<int> arr = {5, 2, 9, 1, 7};
    int swaps = 0;
    int n = arr.size();

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                // swap karo
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swaps++;
            }
        }
    }

    std::cout << "Sorted: ";
    for (int x : arr) std::cout << x << " ";
    std::cout << std::endl;
    std::cout << "Total Swaps = " << swaps << std::endl;
    return 0;
}