#include <iostream>
using namespace std;

int main () {
    int M;
    int N[M];
    int X, idx = -1;
    cin >> M;
    for (int i = 0; i < M; i++) {
        cin >> N[i];
    }
    cin >> X;

    for (int i = 0; i < M; i++) {
        if (N[i] == X) {
            idx = i;
            break;
        }
    }
    cout << idx;
    return 0;
}
