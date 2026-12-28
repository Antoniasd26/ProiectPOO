//
// Created by huawey on 28.12.2026.
//

#ifndef OOP_APLICATIE_H
#define OOP_APLICATIE_H
#include <iostream>
#include <ostream>

#include "meniu.h"


class aplicatie {
private:
    continut c;
    meniu m;
    aplicatie();

    public:
    ~aplicatie()=default;
    static aplicatie& instanta();


};






#endif //OOP_APLICATIE_H
