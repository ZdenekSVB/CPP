//
// Created by zdene on 30.11.2022.
//

#ifndef ZOO_30_11_MANAZER_H
#define ZOO_30_11_MANAZER_H


#include "PracovniPoziceStav.h"
#include <iostream>

class Manazer : public PracovniPoziceStav {
private:
    std::string m_specializace;
public:
    Manazer(std::string specializace);
    void printInfo();
};


#endif //ZOO_30_11_MANAZER_H
