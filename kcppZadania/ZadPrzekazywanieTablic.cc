#include <iostream>

using namespace std;

template <size_t N>
void wyswietlTablice(int (&tab)[N]) {
    cout << "Rozmiar tablicy wewnatrz funkcji (szablon): " << N << endl;
    for (size_t i = 0; i < N; ++i) {
        cout << tab[i] << " ";
    }
    cout << endl;
}

void wyswietlTabliceReferencjaRozmiar(int (&tab)[5]) {
    cout << "Rozmiar tablicy na sztywno przez referencje: 5" << endl;
    for (int i = 0; i < 5; ++i) {
        cout << tab[i] << " ";
    }
    cout << endl;
}

int main() {
    int mojaTablica[5] = {1, 2, 3, 4, 5};

    wyswietlTablice(mojaTablica);
    wyswietlTabliceReferencjaRozmiar(mojaTablica);

    return 0;
}