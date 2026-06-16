#include <iostream>

using namespace std;

int g_value = 42;
int g_array[3] = {10, 20, 30};

int zwracajPrzezWartosc() {
    int x = 10;
    return x;
}

int& zwracajPrzezReferencje() {
    return g_value;
}

int* zwracajPrzezWskaznik() {
    return &g_value;
}

int* zwracajTablice() {
    return g_array;
}

int main() {
    int val = zwracajPrzezWartosc();
    cout << "Wartosc: " << val << endl;

    int& ref = zwracajPrzezReferencje();
    cout << "Referencja (przed zmiana): " << ref << endl;
    ref = 100;
    cout << "Globalna (po zmianie przez ref): " << g_value << endl;

    int* ptr = zwracajPrzezWskaznik();
    cout << "Wskaznik: " << *ptr << endl;

    int* arr = zwracajTablice();
    cout << "Tablica [0]: " << arr[0] << ", [1]: " << arr[1] << ", [2]: " << arr[2] << endl;

    return 0;
}