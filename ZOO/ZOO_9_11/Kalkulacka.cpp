//
// Created by zdene on 09.11.2022.
//

#include "Kalkulacka.h"
#include "Secti.h"
#include "Vynasob.h"
Kalkulacka::Kalkulacka() {
    m_cislo1=0;
    m_cislo2=0;
    m_operace.push_back(new Secti());
    m_operace.push_back(new Vynasob());
}
Kalkulacka::~Kalkulacka() {
    for (Operace* o: m_operace){
        delete o;
    }
}
void Kalkulacka::nactiCisla() {
    std::cout<<"Nacti cislo 1:";
    std::cin>>m_cislo1;
    std::cout<<"Nacti cislo 2:";
    std::cin>>m_cislo2;
}
Operace *Kalkulacka::vyberOperace() {
    int i=0,operace_index=0;
    for(Operace* o:m_operace){
        std::cout<<i<<": "<<o->getPopis()<<std::endl;
        i++;
    }
    std::cout<<"Vyber operaci: ";std::cin>>operace_index;
    return m_operace.at(operace_index);

}
void Kalkulacka::interakce() {
     nactiCisla();
     Operace* vybranaOperace =vyberOperace();
     int vysledek = vybranaOperace->vypocet(m_cislo1,m_cislo2);
     std::cout<<"Vysledek: "<<vysledek;
}