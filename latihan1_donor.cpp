#include<iostream>
using namespace std;

int main() {
    int usia;
    cout << "Masukan usia: ";
    cin >> usia;

    int berat;
    cout << "Masukan berat badan: ";
    cin >> berat;

    if(usia >= 17 && berat >= 45) {
        cout << "LAYAK DONOR" << endl;
    } else {
        cout << "TIDAK LAYAK" << endl;
    }

    return 0;
}