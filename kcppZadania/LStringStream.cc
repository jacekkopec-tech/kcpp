#include <iostream>
#include <sstream>
#include <string>
using namespace std;

int main() {
    stringstream ss;
    ss << "Wiek: " << 21 << ", Srednia: " << 4.5;
    cout << ss.str() << endl;

    string dane = "100 200 300";
    stringstream ss2(dane);
    int a, b, c;
    ss2 >> a >> b >> c;
    cout << "Odczytano: " << a << ", " << b << ", " << c << endl;
    cout << "Suma: " << a + b + c << endl;

    stringstream konwerter;
    konwerter << 3.14;
    string wynik;
    konwerter >> wynik;
    cout << "Liczba jako string: " << wynik << endl;

    return 0;
}
