#include <iostream>
using namespace std;

int main () {
    int choice, minutes, tarif = 0, total = 0;

    cout << "Pilih alat (1-4): ";
    cin >> choice;

    cout << "Masukkan durasi pemakaian (menit): ";
    cin >> minutes;

    switch (choice) {
        case 1: tarif = 5000; break; // Dumbbell
        case 2: tarif = 10000; break; // Treadmill
        case 3: tarif = 8000; break; // Barbell
        case 4: tarif = 7000; break; // Static Bike
        default: cout << "Pilihan tidak valid."; return 0;
}

int interval = minutes / 15;

for (int i = 0; i < interval; i++) {
    total += tarif;
}

cout << "Total biaya sewa: Rp " << total;

return 0;

}