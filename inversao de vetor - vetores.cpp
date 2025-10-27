#include <iostream>
using namespace std;

int main() {
    int v[10];
    for (int i = 0; i < 10; i++) cin >> v[i];
    cout << "Vetor invertido: ";
    for (int i = 9; i >= 0; i--) cout << v[i] << " ";
    return 0;
}
