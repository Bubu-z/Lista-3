#include <iostream>
using namespace std;

int main() {
    int valor;

    do {
        cout << "Digite um valor positivo: ";
        cin >> valor;

        if (valor <= 0)
            cout << "Valor invalido! Digite novamente.\n";

    } while (valor <= 0);

    cout << "Valor aceito: " << valor;

    return 0;
}