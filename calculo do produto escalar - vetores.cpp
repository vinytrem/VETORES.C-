#include <iostream>
using namespace std;

int main() {
    int a[5], b[5], soma = 0;
    for (int i = 0; i < 5; i++) cin >> a[i];
    for (int i = 0; i < 5; i++) cin >> b[i];
    for (int i = 0; i < 5; i++) soma += a[i] * b[i];
    cout << "Produto escalar: " << soma << endl;
    return 0;
}
