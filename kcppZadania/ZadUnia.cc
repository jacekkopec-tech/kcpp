#include <iostream>
using namespace std;

union Dane {
    int i;
    float f;
    char c;
};

union Bajty {
    int liczba;
    unsigned char bajty[4];
};

int main() {
    Dane d;

    d.i = 65;
    cout << "d.i = " << d.i << endl;
    cout << "d.c = " << d.c << endl;
    cout << "d.f = " << d.f << endl;

    d.f = 3.14f;
    cout << "\nPo d.f = 3.14:" << endl;
    cout << "d.f = " << d.f << endl;
    cout << "d.i = " << d.i << " (inne niz 65 - niebezpieczenstwo!)" << endl;
    cout << "d.c = " << d.c << " (inny znak - niebezpieczenstwo!)" << endl;

    Bajty b;
    b.liczba = 0x12345678;
    cout << "\nLiczba: " << hex << b.liczba << dec << endl;
    cout << "Bajty (little-endian): ";
    for (int i = 0; i < 4; i++)
        cout << hex << (int)b.bajty[i] << " ";
    cout << dec << endl;

    return 0;
}
