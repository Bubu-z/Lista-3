#include <iostream>
using namespace std;

int main() {
    int num;

    do {
        cout << "Digite um numero positivo: ";
        cin >> num;

        if (num <= 0)
            cout << "Numero invalido!\n";

    } while (num <= 0);

    cout << "\nTabuada do " << num << "\n\n";

    for (int i = 1; i <= 10; i++) {
        cout << num << " x " << i << " = " << num * i << endl;
    }

    return 0;
}