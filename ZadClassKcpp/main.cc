#include <iostream>
#include "include/ZadWskazniki.h"
#include "include/ZadIO.h"
#include "include/ZadFigury.h"
using namespace std;

void menu() {
    cout << "\n========================================" << endl;
    cout << "   ZadKcpp - Menu interaktywne" << endl;
    cout << "========================================" << endl;
    cout << "  [Sekcja 3 - Arytmetyka wskaznikow]" << endl;
    cout << "  1. [3.1] Zamiana dwoch liczb" << endl;
    cout << "  2. [3.2] Suma tablicy" << endl;
    cout << "  3. [3.3] Maksymalny element" << endl;
    cout << "----------------------------------------" << endl;
    cout << "  [Sekcja 4 - Operacje I/O i petle]" << endl;
    cout << "  4. [4.7] Sprawdzenie parzystosci" << endl;
    cout << "  5. [4.9] Petle while/do-while/for" << endl;
    cout << "  6. [4.5] Tabela temperatur C->F" << endl;
    cout << "----------------------------------------" << endl;
    cout << "  [Sekcja 5 - Klasy i abstrakcja]" << endl;
    cout << "  7. [5.6] Figury geometryczne" << endl;
    cout << "----------------------------------------" << endl;
    cout << "  0. Wyjdz" << endl;
    cout << "========================================" << endl;
    cout << "Wybor: ";
}

int main() {
    int wybor;

    do {
        menu();
        cin >> wybor;

        ZadKcpp* zad = nullptr;

        switch (wybor) {
            case 1: zad = new ZadZamiana();    break;
            case 2: zad = new ZadSuma();       break;
            case 3: zad = new ZadMaxElement(); break;
            case 4: zad = new ZadParzysta();   break;
            case 5: zad = new ZadPetle();      break;
            case 6: zad = new ZadTemperatura();break;
            case 7: zad = new ZadFigury();     break;
            case 0: cout << "Do widzenia!" << endl; break;
            default: cout << "Nieznana opcja." << endl;
        }

        if (zad) {
            cout << "\n--- Wynik ---" << endl;
            zad->uruchom();
            delete zad;
        }

    } while (wybor != 0);

    return 0;
}
