#include <iostream>
using namespace std;

// (a) bitowo:
// np. liczba = 6 = 0110
//              1 = 0001
//         6 & 1 = 0000 => parzysta
// np. liczba = 7 = 0111
//              1 = 0001
//         7 & 1 = 0001 => nieparzysta
void sprawdzBitowo(int n) {
    if (n & 1)
        cout << n << " jest nieparzysta (bitowo)" << endl;
    else
        cout << n << " jest parzysta (bitowo)" << endl;
}

void sprawdzModulo(int n) {
    if (n % 2 == 0)
        cout << n << " jest parzysta (modulo)" << endl;
    else
        cout << n << " jest nieparzysta (modulo)" << endl;
}

void sprawdzWarunkowy(int n) {
    cout << n << " jest " << (n % 2 == 0 ? "parzysta" : "nieparzysta") << " (operator warunkowy)" << endl;
}

int main() {
    int x;
    cout << "Podaj liczbe: ";
    cin >> x;

    sprawdzBitowo(x);
    sprawdzModulo(x);
    sprawdzWarunkowy(x);

    return 0;
}
