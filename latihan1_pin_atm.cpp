#include<iostream>
using namespace std;

int main () {
    int PIN, sisa = 3;
    bool PIN_salah;
    do {
        cout << "Masukkan PIN: ";
        cin >> PIN;

        if (PIN == 240819) {
            cout << "PIN benar! selamat datang di layanan ATM." << endl;
            sisa = 0;
            PIN_salah = false;
        } else {
            sisa -= 1;
            cout << "PIN salah! sisa percobaan: <" << sisa << ">" << " kali" << endl;
            PIN_salah = true;
        }
    } while (sisa > 0);
    
    if (PIN_salah) {
        cout << "AKSES DITOLAK! kartu anda terblokir sementara." << endl;
    }
    return 0;
}