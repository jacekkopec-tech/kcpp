#include "../include/ZadWskazniki.h"
#include <iostream>
using namespace std;

void ZadZamiana::uruchom() {
    cout << "[3.1] Zamiana dwoch liczb za pomoca wskaznikow" << endl;
    int a = 5, b = 10;
    int* pa = &a;
    int* pb = &b;
    cout << "Przed: a=" << a << " b=" << b << endl;
    int tmp = *pa;
    *pa = *pb;
    *pb = tmp;
    cout << "Po:    a=" << a << " b=" << b << endl;
}

void ZadSuma::uruchom() {
    cout << "[3.2] Suma tablicy za pomoca wskaznikow" << endl;
    int tab[] = {1, 2, 3, 4, 5};
    int n = 5;
    int suma = 0;
    for (int* p = tab; p < tab + n; p++)
        suma += *p;
    cout << "Suma: " << suma << endl;
}

void ZadMaxElement::uruchom() {
    cout << "[3.3] Maksymalny element tablicy" << endl;
    int tab[] = {3, 7, 1, 9, 4, 6};
    int n = 6;
    int* max = tab;
    for (int* p = tab + 1; p < tab + n; p++)
        if (*p > *max) max = p;
    cout << "Maksimum: " << *max << endl;
}
