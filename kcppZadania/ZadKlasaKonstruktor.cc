#include <iostream>
using namespace std;

class Prostokat {
private:
    double szerokosc;
    double wysokosc;
    string kolor;

public:
    Prostokat() : szerokosc(1.0), wysokosc(1.0), kolor("bialy") {
        cout << "Konstruktor domyslny" << endl;
    }

    Prostokat(double s, double w) : szerokosc(s), wysokosc(w), kolor("szary") {
        cout << "Konstruktor (s, w)" << endl;
    }

    Prostokat(double s, double w, const string& k) : szerokosc(s), wysokosc(w), kolor(k) {
        cout << "Konstruktor (s, w, kolor)" << endl;
    }

    ~Prostokat() {
        cout << "Destruktor: " << szerokosc << "x" << wysokosc << endl;
    }

    void wyswietl() const {
        cout << szerokosc << "x" << wysokosc << " [" << kolor << "]"
             << " pole=" << szerokosc * wysokosc << endl;
    }
};

int main() {
    Prostokat p1;
    p1.wyswietl();

    Prostokat p2(4.0, 3.0);
    p2.wyswietl();

    Prostokat p3(5.0, 2.0, "czerwony");
    p3.wyswietl();

    return 0;
}
