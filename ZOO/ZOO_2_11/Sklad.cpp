//
// Created by zdene on 02.11.2022.
//

#include"Kontejner.h"
#include "Sklad.h"
#include<iostream>

Sklad::Sklad(std::string sekce) {
    m_sekce=sekce;
}
Sklad::~Sklad(){
    for (Kontejner* k: m_kontejnery) {

    }
}

void Sklad::pridatKontejner(std::string pozice,float nosnost) {
    Kontejner* k = new Kontejner(pozice, nosnost);
    m_kontejnery.push_back(k);
}

void Sklad::pridatKontejner(std::string pozice) {
    Kontejner* k = new Kontejner(pozice,500);
    m_kontejnery.push_back(k);
}
void Sklad::odstranitKontejner(std::string pozice){
    int i=0;
    for(Kontejner* k:m_kontejnery){
        if(k->getPozice() == pozice){
            m_kontejnery.erase(m_kontejnery.begin()+i);
            return;
        }
        i++;
    }
}
void Sklad::pridatDoKontejneru(std::string pozice,Produkt* produkt){
    for(Kontejner* k: m_kontejnery){
        if(k->getPozice() == pozice){
            k->pridatProdukt(produkt);
        }
    }
}
void Sklad::odstranitZKontejneru(std::string pozice, std::string popis){
    for(Kontejner* k: m_kontejnery){
        if(k->getPozice() == pozice){
            k->odstranitProdukt(popis);
        }
    }
}