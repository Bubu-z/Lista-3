#include <iostream>
using namespace std;

int main() {
    char sexo;

    do {
        cout << "Digite o sexo (F/M): ";
        cin >> sexo;

        if (sexo != 'F' && sexo != 'f' &&
            sexo != 'M' && sexo != 'm')
            cout << "Sexo invalido!\n";

    } while (sexo != 'F' && sexo != 'f' &&
             sexo != 'M' && sexo != 'm');

    cout << "Sexo registrado com sucesso.";

    return 0;
}