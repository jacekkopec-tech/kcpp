#include <iostream>
using namespace std;

int main() {
    int liczba, suma = 0, ilosc = 0;

    cout << "Podawaj liczby (0 = koniec):" << endl;
    while (true) {
        cout << "> ";
        cin >> liczba;
        if (liczba == 0) break;

        if (liczba < 0) {
            cout << "Liczba nie jest dodatnia!" << endl;
            continue;
        }

        suma += liczba;
        ilosc++;
    }

    cout << "Wprowadzono " << ilosc << " liczb, suma = " << suma << endl;

    return 0;
}
