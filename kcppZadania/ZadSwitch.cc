#include <iostream>
#include <string>
using namespace std;

void sprawdzBitowo(int n) {
    if (n & 1) cout << n << " jest nieparzysta (bitowo)" << endl;
    else        cout << n << " jest parzysta (bitowo)" << endl;
}

void sprawdzModulo(int n) {
    if (n % 2 == 0) cout << n << " jest parzysta (modulo)" << endl;
    else             cout << n << " jest nieparzysta (modulo)" << endl;
}

void sprawdzWarunkowy(int n) {
    cout << n << " jest " << (n % 2 == 0 ? "parzysta" : "nieparzysta") << " (warunkowy)" << endl;
}

int main() {
    int x;
    string metoda;

    cout << "Podaj liczbe: ";
    cin >> x;
    cout << "Wybierz metode (bitowa / modulo / warunkowa): ";
    cin >> metoda;

    // switch nie dziala bezposrednio na stringach
    // uzywamy if-else if do sprawdzania slow
    if      (metoda == "bitowa")    sprawdzBitowo(x);
    else if (metoda == "modulo")    sprawdzModulo(x);
    else if (metoda == "warunkowa") sprawdzWarunkowy(x);
    else    cout << "Nieznana metoda" << endl;

    return 0;
}
