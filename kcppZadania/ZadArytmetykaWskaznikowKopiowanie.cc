#include <iostream>
using namespace std;

void kopiujTablice(int* src, int* dst, int rozmiar) {
    for (int* ps = src, *pd = dst; ps < src + rozmiar; ps++, pd++) {
        *pd = *ps;
    }
}

int main() {
    int src[] = {1, 2, 3, 4, 5};
    int dst[5];
    int n = 5;

    kopiujTablice(src, dst, n);

    cout << "Tablica zrodlowa: ";
    for (int* p = src; p < src + n; p++) cout << *p << " ";
    cout << endl;

    cout << "Tablica docelowa: ";
    for (int* p = dst; p < dst + n; p++) cout << *p << " ";
    cout << endl;

    return 0;
}
