#include <iostream>
using namespace std;

int main() {
    int tab[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    cout << "Adresy elementow tablicy Tab[3][3]:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << "Tab[" << i << "][" << j << "] = " << tab[i][j]
                 << "  adres: " << &tab[i][j] << endl;
        }
    }

    cout << "\nIteracja przez wskaznik na int:" << endl;
    int* p = &tab[0][0];
    for (int k = 0; k < 9; k++, p++) {
        cout << "element " << k << " = " << *p << "  adres: " << p << endl;
    }

    return 0;
}
