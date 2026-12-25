// LAB 10 - TASK 2: Count Words in File
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    // Pehle ek file bana lo
    ofstream out("data.txt");
    out << "Hello World\nThis is Lab 10";
    out.close();

    ifstream inFile("data.txt");
    string word;
    int wordCount = 0, lineCount = 0;
    string line;

    // Lines ginna
    // File ko dobara kholo lines ke liye
    ifstream inFile2("data.txt");
    while (getline(inFile2, line)) {
        lineCount++;
    }
    inFile2.close();

    // Words ginna
    while (inFile >> word) {
        wordCount++;
    }

    cout << "Total Lines = " << lineCount << endl;
    cout << "Total Words = " << wordCount << endl;
    return 0;
}