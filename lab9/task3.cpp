// LAB 9 - TASK 3: Swap using Pointer
#include <iostream>
using namespace std;

void swapNumbers(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x = 10, y = 20;
    cout << "Pehle: x = " << x << " y = " << y << endl;

    swapNumbers(&x, &y); // Pata bhej diya, value nahi

    cout << "Baad mein: x = " << x << " y = " << y << endl;
    return 0;
}