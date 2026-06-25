#include <iostream>
using namespace std;

int main() {

    char resposta;

    do {

        int n;

        do {
            cout << "Quantidade de valores (1 a 19): ";
            cin >> n;

            if (n <= 0 || n >= 20)
                cout << "Quantidade invalida!\n";

        } while (n <= 0 || n >= 20);

        int valor;
        int maior, menor;
        int soma = 0;
        int positivos = 0;
        int negativos = 0;

        for (int i = 1; i <= n; i++) {

            cout << "Valor " << i << ": ";
            cin >> valor;

            if (i == 1) {
                maior = menor = valor;
            }

            if (valor > maior)
                maior = valor;

            if (valor < menor)
                menor = valor;

            soma += valor;

            if (valor >= 0)
                positivos++;
            else
                negativos++;
        }

        cout << "\nMaior valor: " << maior;
        cout << "\nMenor valor: " << menor;
        cout << "\nSoma: " << soma;
        cout << "\nMedia: " << (float)soma / n;
        cout << "\n% Positivos: " << (float)positivos * 100 / n << "%";
        cout << "\n% Negativos: " << (float)negativos * 100 / n << "%";

        do {
            cout << "\n\nDeseja executar novamente? (S/N): ";
            cin >> resposta;

            if (resposta != 'S' && resposta != 's' &&
                resposta != 'N' && resposta != 'n')
                cout << "Resposta invalida!\n";

        } while (resposta != 'S' && resposta != 's' &&
                 resposta != 'N' && resposta != 'n');

    } while (resposta == 'S' || resposta == 's');

    cout << "\nPrograma encerrado.";

    return 0;
}