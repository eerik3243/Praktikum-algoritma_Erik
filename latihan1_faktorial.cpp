#include<iostream>
using namespace std;

int main() {
    int n,x;
    long long faktorial = 1;

    cout << "Masukkan angka: ";
    cin >> n;

    for (int i = n; i >= 1; i--) {
        faktorial *= i;
    }

    cout << n << "!" << "=";

    for (int x = n; x >= 1; x--) {
        if (x == 1) {
            cout << x;
        } else {
            cout << x << "x";
        }
    }
    
    cout << "=" << faktorial << endl;
    return 0;
}