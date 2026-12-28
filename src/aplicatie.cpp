//
// Created by huawey on 28.12.2026.
//

#include "aplicatie.h"
aplicatie::aplicatie() : m(c) {
    m.porneste();
}
aplicatie & aplicatie::instanta() {
    static aplicatie A;
    return A;
}
