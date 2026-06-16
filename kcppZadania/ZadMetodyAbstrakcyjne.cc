#include <iostream>
#include <cmath>
using namespace std;

const double PI = acos(-1.0);

class Figura {
public:
    virtual double pole()   const = 0;
    virtual double obwod()  const = 0;
    virtual void wyswietl() const = 0;
    virtual ~Figura() {}
};

class Kwadrat : public Figura {
private:
    double bok;
public:
    Kwadrat(double b) : bok(b) {}
    double pole()  const override { return bok * bok; }
    double obwod() const override { return 4 * bok; }
    void wyswietl() const override {
        cout << "Kwadrat (bok=" << bok << "): pole=" << pole() << ", obwod=" << obwod() << endl;
    }
};

class Prostokat : public Figura {
private:
    double a, b;
public:
    Prostokat(double a, double b) : a(a), b(b) {}
    double pole()  const override { return a * b; }
    double obwod() const override { return 2 * (a + b); }
    void wyswietl() const override {
        cout << "Prostokat (" << a << "x" << b << "): pole=" << pole() << ", obwod=" << obwod() << endl;
    }
};

class Trojkat : public Figura {
private:
    double a, b, c;
public:
    Trojkat(double a, double b, double c) : a(a), b(b), c(c) {}
    double obwod() const override { return a + b + c; }
    double pole()  const override {
        double s = obwod() / 2.0;
        return sqrt(s * (s-a) * (s-b) * (s-c));
    }
    void wyswietl() const override {
        cout << "Trojkat (" << a << "," << b << "," << c << "): pole=" << pole() << ", obwod=" << obwod() << endl;
    }
};

class Kolo : public Figura {
private:
    double r;
public:
    Kolo(double r) : r(r) {}
    double pole()   const override { return PI * r * r; }
    double obwod()  const override { return 2 * PI * r; }
    double dystans(double metryNaOsobe) const {
        return sqrt(metryNaOsobe / PI);
    }
    void wyswietl() const override {
        cout << "Kolo (r=" << r << "): pole=" << pole() << ", obwod=" << obwod() << endl;
    }
};

int main() {
    Kwadrat  k(4.0);
    Prostokat p(5.0, 3.0);
    Trojkat  t(3.0, 4.0, 5.0);
    Kolo     ko(2.0);

    k.wyswietl();
    p.wyswietl();
    t.wyswietl();
    ko.wyswietl();

    double mpO = 2.0;
    cout << "\nDystans dla kola przy " << mpO << " m2/osobe: "
         << ko.dystans(mpO) << " m" << endl;

    return 0;
}
