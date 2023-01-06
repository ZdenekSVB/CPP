//
// Created by xsvobo12 on 14.12.2022.
//

#include "AutomobilBuilder.h"

AutomobilBuilder::AutomobilBuilder(){

}

void AutomobilBuilder::vytvorAuto(int pocetDveri,std::string barva, bool obashujeRadio) {
    m_noveAuto = new Automobil(pocetDveri, barva,obashujeRadio);
}

Automobil* AutomobilBuilder::getAutomobil() {
    return m_noveAuto;
}