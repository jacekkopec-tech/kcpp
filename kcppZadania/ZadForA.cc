#include <iostream>
using namespace std;

int main() {
    cout << "Liczby nieparzyste od 1 do 20:" << endl;
    for (int i = 1; i <= 20; i++) {
        if (i % 2 != 0)
            cout << i << " ";
    }
    cout << endl;

    cout << "Liczby podzielne przez 7 od 1 do 50:" << endl;
    for (int i = 1; i <= 50; i++) {
        if (i % 7 == 0)
            cout << i << " ";
    }
    cout << endl;

    return 0;
}
