//
// Created by xsvobo12 on 14.12.2022.
//

#ifndef ZOO_14_12_TEST_INTERNIZAMESTNANEC_H
#define ZOO_14_12_TEST_INTERNIZAMESTNANEC_H

#include "Zamestnanec.h"
class InterniZamestnanec: public  Zamestnanec{
private:
    int m_pocetLetVeFirme;
public:
    InterniZamestnanec(int pocetLetVeFirme,std::string jmeno,int hodMzda);
    int getPocetLetVeFirme();
    float nakladyNaZamestnance() override;
};

#endif //ZOO_14_12_TEST_INTERNIZAMESTNANEC_H
