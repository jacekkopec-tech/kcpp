#include "../include/ZadFigury.h"
#include <iostream>
#include <cmath>
using namespace std;

Kwadrat::Kwadrat(double b) : bok(b) {}
double Kwadrat::pole()   const { return bok * bok; }
double Kwadrat::obwod()  const { return 4 * bok; }
void Kwadrat::wyswietl() const {
    cout << "Kwadrat (bok=" << bok << "): pole=" << pole() << ", obwod=" << obwod() << endl;
}

Prostokat::Prostokat(double a, double b) : a(a), b(b) {}
double Prostokat::pole()   const { return a * b; }
double Prostokat::obwod()  const { return 2 * (a + b); }
void Prostokat::wyswietl() const {
    cout << "Prostokat (" << a << "x" << b << "): pole=" << pole() << ", obwod=" << obwod() << endl;
}

Trojkat::Trojkat(double a, double b, double c) : a(a), b(b), c(c) {}
double Trojkat::obwod() const { return a + b + c; }
double Trojkat::pole()  const {
    double s = obwod() / 2.0;
    return sqrt(s * (s-a) * (s-b) * (s-c));
}
void Trojkat::wyswietl() const {
    cout << "Trojkat (" << a << "," << b << "," << c << "): pole=" << pole() << ", obwod=" << obwod() << endl;
}

Kolo::Kolo(double r) : r(r) {}
double Kolo::pole()   const { return M_PI * r * r; }
double Kolo::obwod()  const { return 2 * M_PI * r; }
double Kolo::dystans(double metryNaOsobe) const { return sqrt(metryNaOsobe / M_PI); }
void Kolo::wyswietl() const {
    cout << "Kolo (r=" << r << "): pole=" << pole() << ", obwod=" << obwod() << endl;
}

void ZadFigury::uruchom() {
    cout << "[5.6] Figury geometryczne (abstrakcja)" << endl;
    Kwadrat  k(4.0);
    Prostokat p(5.0, 3.0);
    Trojkat  t(3.0, 4.0, 5.0);
    Kolo     ko(2.0);

    k.wyswietl();
    p.wyswietl();
    t.wyswietl();
    ko.wyswietl();

    double mpO = 2.0;
    cout << "Dystans dla kola przy " << mpO << " m2/osobe: " << ko.dystans(mpO) << " m" << endl;
}
