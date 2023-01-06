//
// Created by xsvobo12 on 14.12.2022.
//

#ifndef ZOO_14_12_TEST_ZAMESTNANEC_H
#define ZOO_14_12_TEST_ZAMESTNANEC_H
#include<iostream>

class Zamestnanec {
private:
    std::string m_jmeno;
    int m_hodMzda;
    int m_odpracHod;
public:
    Zamestnanec(std::string jmeno,int hodMzda);
    std::string getJmeno();
    int getHodMzda();
    int getOdpracHod();
    void pracuj(int pocetHod);
    virtual float nakladyNaZamestnance()=0;
};


#endif //ZOO_14_12_TEST_ZAMESTNANEC_H
