#include <iostream>
using namespace std;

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
    int x, wybor;
    cout << "Podaj liczbe: ";
    cin >> x;
    cout << "Wybierz metode (1 - bitowa, 2 - modulo, 3 - warunkowa): ";
    cin >> wybor;

    switch (wybor) {
        case 1: sprawdzBitowo(x);    break;
        case 2: sprawdzModulo(x);    break;
        case 3: sprawdzWarunkowy(x); break;
        default: cout << "Nieznana opcja" << endl;
    }

    return 0;
}
