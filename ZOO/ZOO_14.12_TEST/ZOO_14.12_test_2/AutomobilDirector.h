//
// Created by xsvobo12 on 14.12.2022.
//

#ifndef ZOO_14_12_TEST_2_AUTOMOBILDIRECTOR_H
#define ZOO_14_12_TEST_2_AUTOMOBILDIRECTOR_H


#include "AutomobilBuilder.h"

class AutomobilDirector {
    AutomobilBuilder* m_builder;

public:
    AutomobilDirector(AutomobilBuilder* builder);
    Automobil* vytvorAuto(int pocetDveri,std::string barva, bool obsahujeRadio);
};


#endif //ZOO_14_12_TEST_2_AUTOMOBILDIRECTOR_H
