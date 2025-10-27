#include <iostream>
using namespace std;

int main() {
    int a[5], b[5], c[10];
    for (int i = 0; i < 5; i++) cin >> a[i];
    for (int i = 0; i < 5; i++) cin >> b[i];
    for (int i = 0; i < 5; i++) {
        c[2 * i] = a[i];
        c[2 * i + 1] = b[i];
    }
    cout << "Vetor intercalado: ";
    for (int i = 0; i < 10; i++) cout << c[i] << " ";
    return 0;
}
