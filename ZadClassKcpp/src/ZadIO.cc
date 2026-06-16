#include "../include/ZadIO.h"
#include <iostream>
#include <iomanip>
using namespace std;

void ZadParzysta::uruchom() {
    cout << "[4.7] Sprawdzanie parzystosci liczby" << endl;
    int n;
    cout << "Podaj liczbe: ";
    cin >> n;
    cout << "Bitowo:    " << (n & 1 ? "nieparzysta" : "parzysta") << endl;
    cout << "Modulo:    " << (n % 2 == 0 ? "parzysta" : "nieparzysta") << endl;
    cout << "Warunkowy: " << (n % 2 == 0 ? "parzysta" : "nieparzysta") << endl;
}

void ZadPetle::uruchom() {
    cout << "[4.9] Petle while, do-while, for" << endl;

    cout << "while: ";
    int i = 0;
    while (i < 5) { cout << i << " "; i++; }
    cout << endl;

    cout << "do-while: ";
    i = 0;
    do { cout << i << " "; i++; } while (i < 5);
    cout << endl;

    cout << "for: ";
    for (int j = 0; j < 5; j++) cout << j << " ";
    cout << endl;
}

void ZadTemperatura::uruchom() {
    cout << "[4.5] Tabela temperatur C -> F" << endl;
    cout << fixed << setprecision(2);
    cout << setw(9) << "Celsjusz" << setw(12) << "Fahrenheit" << endl;
    for (int c = -10; c <= 10; c += 5) {
        double f = c * 9.0 / 5.0 + 32.0;
        cout << setw(7) << c << setw(13) << f << endl;
    }
}
