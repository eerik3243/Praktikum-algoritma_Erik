#include<iostream>
using namespace std;

int main() {
    int total=0,tertinggi=0,lulus=0,N,nilai;
    double rata_rata=0;
    cout << "Masukkan jumlah mahasiswa: ";
    cin >> N;

    for (int i = 1; i <= N; i++) {
        cout << "Masukkan nilai mahasiswa ke-" << i << ": ";
        cin >> nilai;

        while (nilai < 0 || nilai > 100) {
            cout << "Nilai tidak valid!" << endl;
            cout << "Masukkan nilai mahasiswa ke-" << i << ": ";
            cin >> nilai;
        }

        total += nilai;

        if (nilai > tertinggi) {
            tertinggi = nilai;
        }

        if (nilai >= 65) {
            lulus += 1;
            cout << "Lulus!" << endl;
        } else {
            cout << "Tidak lulus!" << endl;
        }
    }

    rata_rata = (double)total / N;
    cout << "Nilai rata-rata kelas: " << rata_rata << endl;
    cout << "Nilai tertinggi: " << tertinggi << endl;
    cout << "Jumlah mahasiswa yang lulus: " << lulus << endl;
    return 0;
}