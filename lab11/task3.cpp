// LAB 11 - TASK 3: Count Lines, Words, Characters
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream file("data.txt");
    if (!file) {
        cout << "data.txt nahi mili!";
        return 1;
    }

    string line, word;
    int lines = 0, words = 0, chars = 0;

    // Lines aur Characters ginna
    // File ko dobara kholna parega words ke liye
    ifstream file2("data.txt");
    while (getline(file2, line)) {
        lines++;
        chars += line.length(); // Har line ke characters
    }
    file2.close();

    // Words ginna
    while (file >> word) {
        words++;
    }

    file.close();
    cout << "Lines = " << lines << endl;
    cout << "Words = " << words << endl;
    cout << "Characters = " << chars << endl;
    return 0;
}