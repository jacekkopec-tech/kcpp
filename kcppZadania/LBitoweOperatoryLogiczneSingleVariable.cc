#include <iostream>
using namespace std;

int main() {
    int bity[8] = {1, 0, 1, 1, 0, 0, 1, 0};

    unsigned char wynik = 0;

    for (int i = 0; i < 8; i++) {
        if (bity[i]) {
            wynik |= (1 << (7 - i));
        }
    }

    cout << "Tablica bitow: ";
    for (int i = 0; i < 8; i++) cout << bity[i];
    cout << endl;

    cout << "Wynik (dziesietnie): " << (int)wynik << endl;
    cout << "Wynik (szesnastkowo): " << hex << (int)wynik << dec << endl;

    return 0;
}
