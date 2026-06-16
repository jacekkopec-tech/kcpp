#ifndef ZAD_WSKAZNIKI_H
#define ZAD_WSKAZNIKI_H

#include "ZadKcpp.h"

class ZadZamiana : public ZadKcpp {
public:
    void uruchom() override;
};

class ZadSuma : public ZadKcpp {
public:
    void uruchom() override;
};

class ZadMaxElement : public ZadKcpp {
public:
    void uruchom() override;
};

#endif
