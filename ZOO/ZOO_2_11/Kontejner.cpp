//
// Created by zdene on 02.11.2022.
//

#include "Kontejner.h"

Kontejner::Kontejner(std::string pozice, float nosnot) {
    m_pozice=pozice;
    m_nosnost=nosnot;
}
float Kontejner::getVytizeni(){
    float vaha=0;
    for(Produkt* p:m_produkty){
        vaha+=p->getVaha();
    }
    return vaha;
}
void Kontejner::pridatProdukt(Produkt* produkt){
    if (produkt->getVaha()+getVytizeni()< m_nosnost){
        m_produkty.push_back(produkt);
    }

}
void Kontejner::odstranitProdukt(std::string popis) {
    int i=0;
    for(Produkt* p:m_produkty){
        if (m_produkty.at(i)->getPopis()==popis){
            m_produkty.erase(m_produkty.begin()+i);
            return;
        }
        i++;
    }
}
std::string Kontejner::getPozice(){
    return  m_pozice;
}
void Kontejner::setPozice(std::string pozice){
    m_pozice=pozice;
}