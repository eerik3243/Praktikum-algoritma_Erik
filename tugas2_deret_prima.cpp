#include<iostream>
using namespace std;

int main () {
    int M,total = 0;
    cout << "Batas bilangan bulat: ";
    cin >> M;
    cout << "Deret prima: ";

    for (int angka = 2; angka <= M; angka++) {
        bool prima = true;

        for (int i = 2; i < angka; i++) {
            if (angka % i == 0) {
                prima = false;
                break;
            }
        }
        
        if (prima) {
            cout << angka << " ";
            total += angka;
        }
    }

    cout << endl;
    cout << "Jumlah deret prima: " << total << endl;
    return 0;
}