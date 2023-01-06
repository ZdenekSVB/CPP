//
// Created by xsvobo12 on 14.12.2022.
//

#ifndef ZOO_14_12_TEST_FIRMA_H
#define ZOO_14_12_TEST_FIRMA_H

#include <vector>
#include <iostream>
#include "Zamestnanec.h"

class Firma {
private:
    std::string m_jmeno;
    std::vector<Zamestnanec*> m_zamestnanci;

public:
    Firma(std::string jmeno);
    void pridejZamestnance(Zamestnanec* zamestnanec);
    void odeberZamestnance(Zamestnanec* zamestnanec);
    int pocetZamestnancu();
    float celkoveMzdoveNaklady();
};


#endif //ZOO_14_12_TEST_FIRMA_H
