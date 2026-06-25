#include <iostream>
using namespace std;

int main() {

    int valor;
    int maior = 0;
    int soma = 0;

    for (int i = 1; i <= 10; i++) {

        do {
            cout << "Digite o " << i << " valor positivo: ";
            cin >> valor;

            if (valor <= 0)
                cout << "Valor invalido!\n";

        } while (valor <= 0);

        soma += valor;

        if (valor > maior)
            maior = valor;
    }

    cout << "\nMaior valor: " << maior;
    cout << "\nSoma: " << soma;
    cout << "\nMedia: " << (float)soma / 10;

    return 0;
}