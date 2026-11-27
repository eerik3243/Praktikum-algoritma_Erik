#include<iostream>
using namespace std;

int main() {
    int tahun;
    cout << "Masukan tahun: ";
    cin >> tahun;

    if(tahun % 4 == 0) {
        cout << "TAHUN KABISAT" << endl;
    } else {
        cout << "BUKAN KABISAT" << endl;
    }
    return 0;
}