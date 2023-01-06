//
// Created by xsvobo12 on 14.12.2022.
//

#include "AutomobilDirector.h"

AutomobilDirector::AutomobilDirector(AutomobilBuilder* builder){
    m_builder = builder;
}
Automobil* AutomobilDirector::vytvorAuto(int pocetDveri,std::string barva, bool obsahujeRadio) {
    m_builder->vytvorAuto(pocetDveri, barva,obsahujeRadio);

    m_builder->pridejMotor();
    //...

    return m_builder->getAutomobil();
}
