#include <iostream>
using namespace std;

int main() {

    int a = 1;
    int b = 1;
    int c;

    cout << a << " " << b << " ";

    for (int i = 3; i <= 30; i++) {
        c = a + b;
        cout << c << " ";
        a = b;
        b = c;
    }

    return 0;
}