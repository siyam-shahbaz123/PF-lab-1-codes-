// LAB 9 - TASK 4: Max using Pointer
#include <iostream>
using namespace std;

int main() {
    int arr[5] = {12, 45, 7, 89, 23};
    int* ptr = arr; // Array ka naam hi uske pehle dabbe ka pata hota hai

    int maxVal = *ptr; // Pehla number hi max maan lo

    for (int i = 1; i < 5; i++) {
        if (*(ptr + i) > maxVal) {
            maxVal = *(ptr + i);
        }
    }

    cout << "Max = " << maxVal;
    return 0;
}