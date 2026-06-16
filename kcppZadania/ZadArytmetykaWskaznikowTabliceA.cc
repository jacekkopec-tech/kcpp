#include <iostream>
using namespace std;

int main() {
    int tab[10];
    int n = 10;

    for (int* p = tab; p < tab + n; p++) {
        *p = p - tab + 1;
    }

    int suma = 0;
    for (int* p = tab; p < tab + n; p++) {
        suma += *p;
    }
    cout << "Suma: " << suma << endl;

    int* max = tab;
    for (int* p = tab + 1; p < tab + n; p++) {
        if (*p > *max) max = p;
    }
    cout << "Maksimum: " << *max << endl;

    int* lewy = tab;
    int* prawy = tab + n - 1;
    while (lewy < prawy) {
        int tmp = *lewy;
        *lewy = *prawy;
        *prawy = tmp;
        lewy++;
        prawy--;
    }

    cout << "Odwrocona tablica: ";
    for (int* p = tab; p < tab + n; p++) cout << *p << " ";
    cout << endl;

    return 0;
}
