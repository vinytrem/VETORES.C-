#include <iostream>
using namespace std;

int main() {
    int v[10], n;
    bool achou = false;
    for (int i = 0; i < 10; i++) cin >> v[i];
    cout << "Digite o número a procurar: ";
    cin >> n;
    for (int i = 0; i < 10; i++)
        if (v[i] == n) achou = true;
    cout << (achou ? "Encontrado!" : "Não encontrado!") << endl;
    return 0;
}
