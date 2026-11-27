#include<iostream>
using namespace std;

int main() {
    int total;
    cout << "masukan total belanja: ";
    cin >> total;

    if(total > 200000) {
        total = total - 25000;
    }

    cout << "total pembayaran: "<< total << endl;
    return 0;
}