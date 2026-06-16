#include <iostream>
using namespace std;

#define WERSJA 2
#define KWADRAT(x) ((x) * (x))
#define POLACZ(a, b) a##b
#define NAPIS(x) #x

#ifndef PI
#define PI 3.14159
#endif

#ifdef WERSJA
    #define OPIS "Wersja zdefiniowana"
#else
    #define OPIS "Wersja niezdefiniowana"
#endif

void bezPreprocesora() {
    cout << "--- bez preprocesora ---" << endl;
    int x = 5;
    int kwadrat = x * x;
    cout << "Kwadrat " << x << " = " << kwadrat << endl;

    string a = "Hello";
    string b = "World";
    cout << a << b << endl;
}

void zPreprocesorem() {
    cout << "--- z preprocesorem ---" << endl;

    cout << "OPIS: " << OPIS << endl;
    cout << "PI = " << PI << endl;

    int x = 5;
    cout << "KWADRAT(" << x << ") = " << KWADRAT(x) << endl;

    int POLACZ(zmienna, A) = 42;
    cout << "POLACZ(zmienna, A) = " << zmiennaA << endl;

    cout << "NAPIS(hello) = " << NAPIS(hello) << endl;
}

int main() {
    bezPreprocesora();
    zPreprocesorem();
    return 0;
}
