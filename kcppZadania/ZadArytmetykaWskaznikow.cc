#include <iostream>
using namespace std;

void Funkcja1() {
    int tab[] = {10, 20, 30};
    int* p = tab;

    cout << "--- Funkcja1: operacje na wskaznikach ---" << endl;

    // p++ - przesuwa wskaznik na nastepny element (post-inkrementacja adresu)
    cout << "p++ : przed=" << *p; p++; cout << " po=" << *p << endl;
    p = tab;

    // ++p - to samo co p++, roznica tylko w wyrażeniu (pre-inkrementacja adresu)
    cout << "++p : przed=" << *p; ++p; cout << " po=" << *p << endl;
    p = tab;

    // ++*p - inkrementuje wartosc wskazywana przez p
    cout << "++*p : przed=" << *p; ++*p; cout << " po=" << *p << endl;
    tab[0] = 10; p = tab;

    // ++(*p) - to samo co ++*p
    cout << "++(*p) : przed=" << *p; ++(*p); cout << " po=" << *p << endl;
    tab[0] = 10; p = tab;

    // ++*(p) - to samo co ++*p
    cout << "++*(p) : przed=" << *p; ++*(p); cout << " po=" << *p << endl;
    tab[0] = 10; p = tab;

    // *p++ - zwraca wartosc *p, potem przesuwa p
    cout << "*p++ : wartosc=" << *p++; cout << " p wskazuje na=" << *p << endl;
    p = tab;

    // (*p)++ - inkrementuje wartosc (post), p zostaje
    cout << "(*p)++ : przed=" << *p; (*p)++; cout << " po=" << *p << endl;
    tab[0] = 10; p = tab;

    // *(p++) - to samo co *p++
    cout << "*(p++) : wartosc=" << *(p++); cout << " p wskazuje na=" << *p << endl;
    p = tab;

    // *++p - najpierw przesuwa p, potem dereferencja
    cout << "*++p : " << *++p << endl;
    p = tab;

    // *(++p) - to samo co *++p
    cout << "*(++p) : " << *(++p) << endl;
}

void Funkcja2() {
    int a = 0, b = 0, c = 0;
    int* pa = &a;
    int* pb = &b;
    int* pc = &c;

    cout << "\n--- Funkcja2 ---" << endl;

    // 1. A=0 B=0 C=0
    cout << "1.  A, B, C: " << a << "  " << b << "   " << c << endl;

    // 2. B=10
    *pb = 10;
    cout << "2.  A, B, C: " << a << "  " << b << "  " << c << endl;

    // 3. C=20
    *pc = 20;
    cout << "3.  A, B, C: " << a << "  " << b << "  " << c << endl;

    // 4. B=30
    *pb = 30;
    cout << "4.  A, B, C: " << a << "  " << b << "  " << c << endl;

    // 5. A=40
    *pa = 40;
    cout << "5.  A, B, C: " << a << " " << b << "  " << c << endl;

    // 6. B=50
    *pb = 50;
    cout << "6.  A, B, C: " << a << " " << b << "  " << c << endl;

    // 7. C=60
    *pc = 60;
    cout << "7.  A, B, C: " << a << " " << b << "  " << c << endl;

    // 8. B=70
    *pb = 70;
    cout << "8.  A, B, C: " << a << " " << b << "  " << c << endl;

    // 9. A=80
    *pa = 80;
    cout << "9.  A, B, C: " << a << " " << b << "  " << c << endl;

    // 10. B=90
    *pb = 90;
    cout << "10. A, B, C: " << a << " " << b << "  " << c << endl;
}

int main() {
    Funkcja1();
    Funkcja2();
    return 0;
}
