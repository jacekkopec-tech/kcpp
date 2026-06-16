#ifndef ZAD_IO_H
#define ZAD_IO_H

#include "ZadKcpp.h"

class ZadParzysta : public ZadKcpp {
public:
    void uruchom() override;
};

class ZadPetle : public ZadKcpp {
public:
    void uruchom() override;
};

class ZadTemperatura : public ZadKcpp {
public:
    void uruchom() override;
};

#endif
