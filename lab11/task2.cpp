// LAB 11 - TASK 2: CSV to Report
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
using namespace std;

string getGrade(int marks) {
    if (marks >= 85) return "A";
    else if (marks >= 70) return "B";
    else if (marks >= 50) return "C";
    else return "F";
}

int main() {
    ifstream inFile("marks.csv");
    ofstream outFile("report.txt");

    if (!inFile) {
        cout << "marks.csv nahi mili!";
        return 1;
    }

    string line, name;
    int marks;

    while (getline(inFile, line)) {
        stringstream ss(line); // Line ko todne ke liye
        getline(ss, name, ','); // Comma tak naam
        ss >> marks; // Baqi marks

        outFile << "Name: " << name 
                << " | Marks: " << marks 
                << " | Grade: " << getGrade(marks) << endl;
    }

    inFile.close();
    outFile.close();
    cout << "Report.txt ban gayi! Check karo.";
    return 0;
}