#include <iostream>
using namespace std;

int main() 
{
    const int HARI = 7;
    double suhu[HARI];
    double total= 0.0;

    for(int i = 0; i < HARI; i++) {
        cin >> suhu[i];
        total += suhu[i];
    }

    double rata = total / HARI;

    double maks = suhu[0];
    double min = suhu[0];
    for (int i = 1; i < HARI; i++) {
        if(suhu[i] > maks) maks = suhu[i];
        if(suhu[i] < min) min = suhu[i]; 
    }

    int diatasRata = 0;
    for(int i = 0; i < HARI; i++) {
        if(suhu[i] > rata) {
            diatasRata++;
        }
    }

    cout << "Rata-rata: " << rata << endl;
    cout << "Tertinggi: " << maks << endl;
    cout << "Terendah: " << min << endl;
    cout << "Hari di atas rata-rata: " << diatasRata << endl;

    return 0;
}
