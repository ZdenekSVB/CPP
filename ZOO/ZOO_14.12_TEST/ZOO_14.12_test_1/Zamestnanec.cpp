//
// Created by xsvobo12 on 14.12.2022.
//

#include "Zamestnanec.h"

Zamestnanec::Zamestnanec(std::string jmeno, int hodMzda) {
    m_jmeno=jmeno;
    m_hodMzda=hodMzda;
    m_odpracHod=0;
}
std::string Zamestnanec::getJmeno(){
    return m_jmeno;
}
int Zamestnanec::getHodMzda(){
    return m_hodMzda;
}
int Zamestnanec::getOdpracHod(){
    return m_odpracHod;
}
void Zamestnanec::pracuj(int pocetHodin) {
    m_odpracHod=m_odpracHod+pocetHodin;
}