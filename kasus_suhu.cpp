#include<iostream>
using namespace std;

int main() {
    int T;
    // Membaca inout langsung tanpa prompt teks
    cout << "Masukan nilai suhu: ";
    cin >> T;

    // Evaluasi kondisi batas (Bountary Check: T > 30)
    if(T>30) {
        cout<<"PERINGATAN PANAS"<<endl;
    } else {
        cout<<"SUHU AMAN"<<endl;
    }

    return 0;
}
