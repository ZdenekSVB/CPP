//
// Created by zdene on 30.11.2022.
//

#ifndef ZOO_30_11_PROGRAMATOR_H
#define ZOO_30_11_PROGRAMATOR_H

#include <vector>
#include <iostream>
#include "PracovniPoziceStav.h"
class Programator : public PracovniPoziceStav {
private:
    std::vector<std::string> m_jazyky;
public:
    Programator(std::vector<std::string> jazyky);
    void printInfo();
};

#endif //ZOO_30_11_PROGRAMATOR_H
