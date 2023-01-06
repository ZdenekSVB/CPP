//
// Created by xsvobo12 on 14.12.2022.
//

#ifndef ZOO_14_12_TEST_EXTERNIZAMESTNANEC_H
#define ZOO_14_12_TEST_EXTERNIZAMESTNANEC_H

#include "Zamestnanec.h"
class ExterniZamestnanec: public  Zamestnanec{
private:
    bool m_jePlatcemDani;
public:
    ExterniZamestnanec(bool jePlatce,std::string jmeno,int hodMzda);
    bool getJePlatcemDani();
    float nakladyNaZamestnance() override;
};


#endif //ZOO_14_12_TEST_EXTERNIZAMESTNANEC_H
