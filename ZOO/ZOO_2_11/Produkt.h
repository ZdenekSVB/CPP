//
// Created by zdene on 02.11.2022.
//
#ifndef ZOO_2_11_PRODUKT_H
#define ZOO_2_11_PRODUKT_H

#include<iostream>

class Produkt {
private:
    float m_vaha;
    std::string m_popis;
public:
    Produkt(std::string popis, float vaha);
    float getVaha();
    std::string getPopis();
};


#endif //ZOO_2_11_PRODUKT_H
