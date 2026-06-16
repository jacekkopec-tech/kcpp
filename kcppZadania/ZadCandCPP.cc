#include <iostream>
#include <cstdio>
using namespace std;

void wersjaC() {
    int x;
    printf("(C) Podaj liczbe: ");
    scanf("%d", &x);
    printf("(C) Kwadrat liczby %d to %d\n", x, x * x);
}

void wersjaCPP() {
    int x;
    cout << "(C++) Podaj liczbe: ";
    cin >> x;
    cout << "(C++) Kwadrat liczby " << x << " to " << x * x << endl;
}

int main() {
    wersjaC();
    wersjaCPP();
    return 0;
}
