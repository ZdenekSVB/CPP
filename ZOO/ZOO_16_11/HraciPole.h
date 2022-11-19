//
// Created by zdene on 16.11.2022.
//

#ifndef ZOO_16_11_HRACIPOLE_H
#define ZOO_16_11_HRACIPOLE_H
#include<iostream>

class HraciPole {
private:
    std::string m_popis;
public:
    HraciPole(std::string popis);
    std::string getPopis();
    virtual float vytezDavkuRudy() =0;
};


#endif //ZOO_16_11_HRACIPOLE_H
