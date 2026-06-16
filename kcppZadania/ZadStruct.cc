#include <iostream>
using namespace std;

struct Punkt {
    double x;
    double y;
    double z;
};

struct Prostokat {
    double szerokosc;
    double wysokosc;

    double pole()    { return szerokosc * wysokosc; }
    double obwod()   { return 2 * (szerokosc + wysokosc); }
};

int main() {
    Punkt p1 = {1.0, 2.0, 3.0};
    cout << "Punkt p1: (" << p1.x << ", " << p1.y << ", " << p1.z << ")" << endl;

    p1.x = 10.0;
    cout << "Po zmianie x: (" << p1.x << ", " << p1.y << ", " << p1.z << ")" << endl;

    Punkt p2;
    p2.x = 4.0;
    p2.y = 5.0;
    p2.z = 6.0;
    cout << "Punkt p2: (" << p2.x << ", " << p2.y << ", " << p2.z << ")" << endl;

    Prostokat r = {5.0, 3.0};
    cout << "Prostokat " << r.szerokosc << "x" << r.wysokosc << endl;
    cout << "Pole: " << r.pole() << ", Obwod: " << r.obwod() << endl;

    r.szerokosc = 8.0;
    cout << "Po zmianie szerokosci - Pole: " << r.pole() << endl;

    return 0;
}
