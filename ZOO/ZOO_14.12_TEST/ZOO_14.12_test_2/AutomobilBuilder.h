//
// Created by xsvobo12 on 14.12.2022.
//

#ifndef ZOO_14_12_TEST_2_AUTOMOBILBUILDER_H
#define ZOO_14_12_TEST_2_AUTOMOBILBUILDER_H

#include "Automobil.h"

class AutomobilBuilder {
protected:
    Automobil *m_noveAuto;

public:
    AutomobilBuilder();

    void vytvorAuto(int pocetDveri,std::string barva, bool obashujeRadio);

    virtual void pridejMotor() = 0;

    Automobil *getAutomobil();
};


#endif //ZOO_14_12_TEST_2_AUTOMOBILBUILDER_H
