// LAB 11 - TASK 1: Temperature Log
#include <iostream>
#include <fstream>
#include <ctime>
using namespace std;

int main() {
    double temp;
    cout << "Aaj ka temperature likho: ";
    cin >> temp;

    // ios::app matlab purana data delete nahi hoga, naya neeche likha jayega
    ofstream file("temp_log.txt", ios::app);

    if (!file) {
        cout << "File nahi khuli!";
        return 1;
    }

    // Time nikalna
    time_t now = time(0);
    char* dt = ctime(&now);

    file << "Temp: " << temp << " | Date: " << dt;
    file.close();

    cout << "Temperature log file mein save ho gaya!";
    return 0;
}