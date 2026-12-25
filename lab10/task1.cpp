// LAB 10 - TASK 1: Write and Read File
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    // 1. File mein LIKHNA
    ofstream outFile("students.txt");
    outFile << "Ali 85" << endl;
    outFile << "Sara 92" << endl;
    outFile << "Ahmed 78" << endl;
    outFile.close(); // File band karna zaroori hai
    cout << "Data file mein likh diya gaya!" << endl;

    // 2. File se PARHNA
    ifstream inFile("students.txt");
    string line;
    cout << "\nFile ka data:" << endl;
    while (getline(inFile, line)) {
        cout << line << endl;
    }
    inFile.close();
    return 0;
}