//
// Created by zdene on 02.11.2022.
//

#ifndef ZOO_2_11_SKLAD_H
#define ZOO_2_11_SKLAD_H
#include<iostream>
#include"Kontejner.h"
#include<vector>
class Sklad {
private:
    std::string m_sekce;
    std::vector<Kontejner*> m_kontejnery;
public:
    Sklad(std::string sekce);
    ~Sklad();
    void pridatKontejner(std::string pozice,float nosnost);
    void pridatKontejner(std::string pozice);
    void odstranitKontejner(std::string pozice);
    void pridatDoKontejneru(std::string pozice,Produkt *produkt);
    void odstranitZKontejneru(std::string pozice,std::string popis);

};


#endif //ZOO_2_11_SKLAD_H
