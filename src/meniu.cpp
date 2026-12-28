//
// Created by huawey on 28.12.2026.
//

#include "meniu.h"

#include <iostream>

meniu::meniu(continut &c) : c(c) {

}

void meniu::porneste() {
    int optiune;
    while ( std::cin>>optiune) {
        if (optiune==1)
            c.hello();
        else
            if (optiune==2)
                std::cout<<"optiune2";
            else if (optiune==3)
                std::cout<<"optiune3";
            else if (optiune==4){
        std::cout<<"la revedere";
                return;
    }
    }
}
