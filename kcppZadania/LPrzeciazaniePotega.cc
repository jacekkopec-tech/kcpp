#include <iostream>
#include <cmath>

using namespace std;

long long potega(int podstawa, int wykladnik) {
    long long wynik = 1;
    for (int i = 0; i < wykladnik; ++i) {
        wynik *= podstawa;
    }
    return wynik;
}

double potega(double podstawa, int wykladnik) {
    double wynik = 1.0;
    int absWykladnik = abs(wykladnik);
    for (int i = 0; i < absWykladnik; ++i) {
        wynik *= podstawa;
    }
    return (wykladnik < 0) ? 1.0 / wynik : wynik;
}

int main() {
    cout << "Potega int (2^10): " << potega(2, 10) << endl;
    cout << "Potega double (2.5^3): " << potega(2.5, 3) << endl;
    cout << "Potega double ujemna (2.0^-2): " << potega(2.0, -2) << endl;

    return 0;
}