#include <iostream>
using namespace std;

class Pojazd {
public:
    string marka;
    int rok;

    Pojazd() : marka("nieznany"), rok(0), numerSeryjny(0), typSilnika("brak") {}

    inline void wyswietl() {
        cout << "Marka: " << marka << ", Rok: " << rok << endl;
    }

    void pokazPrywatne();
    void pokazChronione();
    void ustawNumerSeryjny(int n) { numerSeryjny = n; }
    void ustawSilnik(const string& s) { typSilnika = s; }

protected:
    string typSilnika;

private:
    int numerSeryjny;
};

void Pojazd::pokazPrywatne() {
    cout << "Numer seryjny (private): " << numerSeryjny << endl;
}

void Pojazd::pokazChronione() {
    cout << "Typ silnika (protected): " << typSilnika << endl;
}

int main() {
    Pojazd v;
    v.marka = "Toyota";
    v.rok = 2020;
    v.ustawNumerSeryjny(12345);
    v.ustawSilnik("benzynowy");

    v.wyswietl();
    v.pokazPrywatne();
    v.pokazChronione();

    return 0;
}
