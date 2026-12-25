// LAB 11 - TASK 4: Copy File in UPPER CASE
#include <iostream>
#include <fstream>
#include <string>
#include <cctype> // toupper ke liye
using namespace std;

int main() {
    ifstream source("input.txt");
    ofstream dest("output.txt");

    if (!source) {
        cout << "input.txt nahi mili!";
        return 1;
    }

    string line;
    while (getline(source, line)) {
        for (int i = 0; i < line.length(); i++) {
            line[i] = toupper(line[i]); // Chota -> Bara
        }
        dest << line << endl;
    }

    source.close();
    dest.close();
    cout << "File UPPER CASE mein copy ho gayi!";
    return 0;
}