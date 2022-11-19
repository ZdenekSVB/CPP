//
// Created by zdene on 16.11.2022.
//

#ifndef ZOO_16_11_PROSTOR_H
#define ZOO_16_11_PROSTOR_H
#include "HraciPole.h"

class Prostor :public HraciPole{
private:
public:
    float vytezDavkuRudy();
    Prostor(std::string popis);
};


#endif //ZOO_16_11_PROSTOR_H
