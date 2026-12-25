// PEHLE WALA - Sab kuch main() mein
#include <iostream>
using namespace std;
int main() {
    int marks[5] = {80, 90, 70, 60, 50};
    int sum = 0;
    for (int i = 0; i < 5; i++) {
        sum = sum + marks[i];
    }
    double avg = (double)sum / 5;
    cout << "Average: " << avg << endl;
    if (avg >= 85) cout << "Grade: A";
    else if (avg >= 70) cout << "Grade: B";
    else if (avg >= 50) cout << "Grade: C";
    else cout << "Grade: F";
    return 0;
}