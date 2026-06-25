#include <iostream>
using namespace std;

int main() {
    int x, a, b;

    do {
        cout << "Digite um numero positivo: ";
        cin >> x;

        if (x <= 0)
            cout << "Numero invalido!\n";

    } while (x <= 0);

    cout << "Digite o valor de A: ";
    cin >> a;

    do {
        cout << "Digite o valor de B (maior que A): ";
        cin >> b;

        if (b <= a)
            cout << "Valor invalido!\n";

    } while (b <= a);

    cout << "\nTabuada de " << x << " do " << b << " ate " << a << "\n\n";

    for (int i = b; i >= a; i--) {
        cout << x << " x " << i << " = " << x * i << endl;
    }

    return 0;
}