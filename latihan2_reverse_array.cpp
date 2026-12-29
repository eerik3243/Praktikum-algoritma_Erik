#include<iostream>
using namespace std;

int main() {
    int index;
    int N[index];

    cin >> index;
    
    for(int i = 0; i < index; i++) {
        cin >> N[i];
    }
    for(int i = index -1; i >= 0; i--) {
        cout << N[i] << " ";
    }
    return 0;
}
