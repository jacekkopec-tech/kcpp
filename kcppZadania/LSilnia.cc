#include <iostream>
using namespace std;

long long silnia(int n) {
    long long wynik = 1;
    for (int i = 2; i <= n; i++)
        wynik *= i;
    return wynik;
}

int main() {
    int n;
    cout << "Podaj n: ";
    cin >> n;

    if (n < 0) {
        cout << "Blad: silnia nie jest zdefiniowana dla liczb ujemnych!" << endl;
        return 1;
    }

    cout << "Silnia " << n << "! = " << silnia(n) << endl;

    long long suma = 0;
    for (int i = 1; i <= n; i++)
        suma += silnia(i);
    cout << "Suma silni od 1! do " << n << "! = " << suma << endl;

    return 0;
}
