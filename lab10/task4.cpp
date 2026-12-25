// LAB 10 - TASK 4: Fibonacci (Recursion) + File Copy
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int fib(int n) {
    if (n <= 1) return n;
    return fib(n - 1) + fib(n - 2);
}

int main() {
    // Part A: Fibonacci
    int n;
    cout << "Kitne Fibonacci numbers chahiye? ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << fib(i) << " ";
    }

    // Part B: File Copy - Ek file ka data dusri mein
    ifstream source("students.txt");
    ofstream dest("copy.txt");
    string line;
    while (getline(source, line)) {
        dest << line << endl;
    }
    source.close();
    dest.close();
    cout << "\nFile copy ho gayi!";
    return 0;
}