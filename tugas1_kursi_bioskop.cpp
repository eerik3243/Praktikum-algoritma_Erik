#include<iostream>
using namespace std;

int main () {
    int pilihan,baris1=0,kolom1=0,baris2=0,kolom2=0,baris3=0,kolom3=0,jumlahPesanan=0;

    do {
        cout << "Pilihan 1: Lihat Denah Kursi." << endl;
        cout << "Pilihan 2: Pesan 1 Kursi." << endl;
        cout << "Pilihan 0: keluar." << endl;
        cout << "Masukkan pilihan: ";
        cin >> pilihan;

        if (pilihan == 1) {
            for (int i = 1; i <= 5; i++) {
                for (int j = 1; j <= 6; j++) {
                    if ((i == baris1 && j == kolom1) ||
                        (i == baris2 && j == kolom2) ||
                        (i == baris3 && j == kolom3)) {
                        cout << "X" << " ";
                    } else {
                        cout << "0" << " ";
                    }
                }
                cout << endl;
            }
        }

        if (pilihan == 2) {
            cout << "Pesan kursi berdasarkan nomor baris (1 sampai 5) dan nomor kolom (1 sampai 6)." << endl;

            if (jumlahPesanan == 0) {
                cout << "Masukkan nomor baris: ";
                cin >> baris1;
                cout << "Masukkan nomor kolom: ";
                cin >> kolom1;
                if (baris1 < 1 || baris1 > 5 || kolom1 < 1 || kolom1 > 6) {
                    cout << "Nomor kursi tidak valid!" << endl;
                } else {
                    jumlahPesanan += 1;
                }
            } else if (jumlahPesanan == 1) {
                cout << "Masukkan nomor baris: ";
                cin >> baris2;
                cout << "Masukkan nomor kolom: ";
                cin >> kolom2;
                if (baris2 == baris1 && kolom2 == kolom1) {
                    cout << "Kursi sudah terisi!" << endl;
                } else if (baris2 < 1 || baris2 > 5 || kolom2 < 1 || kolom2 > 6) {
                    cout << "Nomor kursi tidak valid!" << endl;
                } else {
                    jumlahPesanan += 1;
                }
            } else if (jumlahPesanan == 2) {
                cout << "Masukkan nomor baris: ";
                cin >> baris3;
                cout << "Masukkan nomor kolom: ";
                cin >> kolom3;
                if ((baris3 == baris1 && kolom3 == kolom1) ||
                    (baris3 == baris2 && kolom3 == kolom2)) {
                    cout << "kursi sudah terisi!" << endl;
                } else if (baris3 < 1 || baris3 > 5 || kolom3 < 1 || kolom3 > 6) {
                    cout << "Nomor kursi tidak valid!" << endl;
                } else {
                    jumlahPesanan += 1;
                }
            } else {
                cout << "Batas pesanan sudah tercapai!" << endl;
            }        
        }
        
    } while (pilihan != 0);

    return 0;
}