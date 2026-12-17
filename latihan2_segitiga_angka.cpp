#include<iostream>
using namespace std;

int main () {
    int T;
    cout << "Masukkan angka: ";
    cin >> T;

    for (int i = 1; i <= T; i++) {
        for (int j = T - i; j >= 1; j--) {
            cout << " ";
        }
        for (int k = 1; k < i; k++) {
            cout << k;
        }
        cout << i;
        for (int l = i - 1; l >= 1; l--) {
            cout << l;
        }
        cout << endl;
    }
    return 0;
}