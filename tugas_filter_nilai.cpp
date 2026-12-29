#include<iostream>
using namespace std;

int main() {
    int N;
    int nilai[100];
    int mahasiswaLulus = 0;
    int jumlahNilai = 0;
    double rata_rata = 0;

    cin >> N;

    for(int i = 0; i < N; i++) {
        cin >> nilai[i];
    }

    for(int i = 0; i < N; i++) {
        jumlahNilai += nilai[i];
    }

    rata_rata = (double) jumlahNilai / N;

    cout << "Nilai Rata-rata Kelas : " << rata_rata << endl;

    for(int i = 0; i < N; i++) {
        if(nilai[i] >= 65) {
        mahasiswaLulus++;
        }
    }
    cout << "Jumlah Mahasiswa Yang Lulus : " << mahasiswaLulus << endl;
    cout << "Daftar Mahasiswa Yang Lulus : " << endl;

    for(int i = 0; i < N; i++) {
        if(nilai[i] >= 65) {
            cout << nilai[i] << endl;
        }
    }
    return 0;

}
