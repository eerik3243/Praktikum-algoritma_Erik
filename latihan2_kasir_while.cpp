#include<iostream>
using namespace std;

int main () {
    int jumlahItem = 0,harga;
    long long totalBelanja = 0;

    while (harga !=0) {
        cout << "Masukan harga barang: ";
        cin >> harga;
        if (harga >=1) {
            totalBelanja += harga;
            jumlahItem +=1;
        } 
        if (harga <0) {
            cout << "Harga tidak valid, diabaikan!" << endl;
        }
    }
    cout << "Jumlah item: " << jumlahItem << endl;
    cout << "Total belanja: " << totalBelanja << endl;
    return 0;
}