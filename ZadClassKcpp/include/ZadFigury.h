#ifndef ZAD_FIGURY_H
#define ZAD_FIGURY_H

#include "ZadKcpp.h"
#include <cmath>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

class Figura {
public:
    virtual double pole()   const = 0;
    virtual double obwod()  const = 0;
    virtual void wyswietl() const = 0;
    virtual ~Figura() {}
};

class Kwadrat : public Figura {
    double bok;
public:
    Kwadrat(double b);
    double pole()   const override;
    double obwod()  const override;
    void wyswietl() const override;
};

class Prostokat : public Figura {
    double a, b;
public:
    Prostokat(double a, double b);
    double pole()   const override;
    double obwod()  const override;
    void wyswietl() const override;
};

class Trojkat : public Figura {
    double a, b, c;
public:
    Trojkat(double a, double b, double c);
    double pole()   const override;
    double obwod()  const override;
    void wyswietl() const override;
};

class Kolo : public Figura {
    double r;
public:
    Kolo(double r);
    double pole()   const override;
    double obwod()  const override;
    double dystans(double metryNaOsobe) const;
    void wyswietl() const override;
};

class ZadFigury : public ZadKcpp {
public:
    void uruchom() override;
};

#endif
