#include <iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Digite o primeiro valor: ";
    cin >> a;

    do {
        cout << "Digite o segundo valor (maior que o primeiro): ";
        cin >> b;

        if (b <= a)
            cout << "Valor invalido!\n";

    } while (b <= a);

    cout << "Valores aceitos: " << a << " e " << b;

    return 0;
}