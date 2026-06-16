#include <iostream>
using namespace std;

int main() {
    int liczba;
    cout << "Podaj liczbe: ";
    cin >> liczba;

    if (liczba < 0) {
        cerr << "Blad: podana liczba jest ujemna!" << endl;
    } else {
        cout << "Podales liczbe: " << liczba << endl;
        cout << "Kwadrat: " << liczba * liczba << endl;
    }

    return 0;
}
