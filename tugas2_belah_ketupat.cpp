#include<iostream>
using namespace std;

int main () {
    int N,M = 0;

    do {
        cout << "Masukkan angka ganjil dan lebih atau sama dengan 3: ";
        cin >> N;

        if (N < 3 || N % 2 == 0) {
           cout << "Angka tidak valid!" << endl;

        } else {
            M = N / 2 + 1;

            for (int i = 1; i <= M; i++) {

                for (int j = M - i; j >= 1; j--) {
                    cout << " ";
                }

                for (int k = 1; k < i; k++) {
                    cout << "*";
                }

                cout << "*";

                for (int l = i - 1; l >= 1; l--) {
                    cout << "*";
                }

                cout << endl;
            }
            
            for (int i = M - 1; i >= 1; i--) {

                for (int j = 1; j <= M - i; j++) {
                    cout << " ";
                }

                for (int k = 1; k < i; k++) {
                    cout << "*";
                }

                cout << "*";

                for (int l = i - 1; l >= 1; l--) {
                    cout << "*";
                }

                cout << endl;
            }
        }
        
    } while (N < 3 || N % 2 == 0);

    return 0;
}