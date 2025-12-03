#include <iostream>
using namespace std;

int main () {
     int speed;

     cout << "Masukkan Kecepatan drone (km/h):";
     cin >> speed;

    if (speed < 40) {
        cout << "Level Basic";
    }
    else if (speed < 80) {
        cout << "Level Intermediate";
    }
    else if (speed < 120) {
        cout << "level: Advanced";
    }
    else {
        cout << "Level: Ultra";
    }
    
    return 0;
}