//
// Created by zdene on 09.11.2022.
//

#include "Secti.h"
#include "Operace.h"
Secti::Secti() : Operace("secti") {

}

int Secti::vypocet(int cislo1, int cislo2) {
    return  cislo1+cislo2;
}