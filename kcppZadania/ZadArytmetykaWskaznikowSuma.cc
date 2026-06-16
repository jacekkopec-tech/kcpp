#include <iostream>
using namespace std;

int suma(int* tab, int rozmiar) {
    int s = 0;
    for (int* p = tab; p < tab + rozmiar; p++) {
        s += *p;
    }
    return s;
}

int main() {
    int tab[] = {1, 2, 3, 4, 5};
    int n = 5;
    cout << "Suma elementow tablicy: " << suma(tab, n) << endl;
    return 0;
}
