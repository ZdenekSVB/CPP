//
// Created by zdene on 02.11.2022.
//

#ifndef ZOO_2_11_KONTEJNER_H
#define ZOO_2_11_KONTEJNER_H

#include<iostream>
#include<vector>
#include"Produkt.h"
class Kontejner {
private:
    std::string m_pozice;
    float m_nosnost;
    std::vector<Produkt*> m_produkty;
    float getVytizeni();
public:
    Kontejner(std::string pozice, float nosnot);
    void pridatProdukt(Produkt* produkt);
    void odstranitProdukt(std::string popis);
    std::string getPozice();
    void setPozice(std::string pozice);
};


#endif //ZOO_2_11_KONTEJNER_H
