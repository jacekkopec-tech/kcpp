#include <iostream>
using namespace std;

// Pamiec jest adresowana od niskich adresow do wysokich.
// Zmienne deklarowane lokalnie sa umieszczane na stosie (stack),
// ktory rosnie w kierunku nizszych adresow - stad kolejne zmienne
// moga miec malejace adresy. Zmienne globalne trafiaja do segmentu
// danych i maja adresy nizsze niz stos.
// Kazda zmienna zajmuje tyle bajtow ile wynosi sizeof() jej typu.
// Wskaznik przechowuje adres poczatku obszaru pamieci zmiennej.

int main() {
    int a = 1;
    int b = 2;
    double d = 3.14;
    char c = 'X';

    cout << "Zmienna a = " << a << ", adres: " << &a << endl;
    cout << "Zmienna b = " << b << ", adres: " << &b << endl;
    cout << "Zmienna d = " << d << ", adres: " << &d << endl;
    cout << "Zmienna c = " << c << ", adres: " << (void*)&c << endl;

    cout << "\nRozmiary: int=" << sizeof(int)
         << " double=" << sizeof(double)
         << " char=" << sizeof(char) << " bajtow" << endl;

    return 0;
}
