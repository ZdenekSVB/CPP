//
// Created by zdene on 16.11.2022.
//

#ifndef ZOO_16_11_PLANETA_H
#define ZOO_16_11_PLANETA_H
#include "HraciPole.h"

class Planeta :public HraciPole{
private:
    float m_pocetRudy;
public:
    float vytezDavkuRudy();
    Planeta(std::string popis,float pocetRudy);
};


#endif //ZOO_16_11_PLANETA_H
