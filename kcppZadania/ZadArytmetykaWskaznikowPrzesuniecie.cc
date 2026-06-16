#include <iostream>
using namespace std;

void przesun(int* tab, int rozmiar) {
    int ostatni = *(tab + rozmiar - 1);
    for (int* p = tab + rozmiar - 1; p > tab; p--) {
        *p = *(p - 1);
    }
    *tab = ostatni;
}

int main() {
    int tab[] = {1, 2, 3, 4, 5};
    int n = 5;

    cout << "Przed przesuniciem: ";
    for (int* p = tab; p < tab + n; p++) cout << *p << " ";
    cout << endl;

    przesun(tab, n);

    cout << "Po przesunieciu: ";
    for (int* p = tab; p < tab + n; p++) cout << *p << " ";
    cout << endl;

    return 0;
}
