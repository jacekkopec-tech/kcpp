#include <iostream>
using namespace std;

int main() {
    int tab[10] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};

    int* p1 = tab + 2;
    int* p2 = tab + 7;

    cout << "Wskaznik p1 wskazuje na element: " << *p1 << " (indeks 2)" << endl;
    cout << "Wskaznik p2 wskazuje na element: " << *p2 << " (indeks 7)" << endl;
    cout << "Roznica wskaznikow (p2 - p1): " << p2 - p1 << endl;

    return 0;
}
