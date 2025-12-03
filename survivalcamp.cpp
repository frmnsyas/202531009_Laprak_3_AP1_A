#include <iostream>
using namespace std;

int main () {
    int age;

    cout << "Masukkan umur peserta: " ;
    cin >> age;

    if (age < 10) {
        cout << "Perelatan Starter Kit " ;
    }
    else {
        if (age <= 15) {
            cout << "Perelatan: Basic Gear" ;
    }
        else if (age <= 20) {
            cout << "Perelatan: Pro Gear" ;
        }
        else { 
            cout << "Perlatan: Expert Gear" ;
        }
    }

    return 0;
}