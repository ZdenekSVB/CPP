//
// Created by xsvobo12 on 14.12.2022.
//

#include "Automobil.h"

Automobil::Automobil(int pocetDveri, std::string barva, bool obsahujeRadio) {

    if (pocetDveri % 2 == 0) {
        m_pocetDveri = pocetDveri;
    }
    m_barva = barva;
    m_obsahujeRadio = obsahujeRadio;
}

void Automobil::printInfo() {
    m_motor->printInfo();

    if(m_obsahujeRadio){
    std::cout<<"Obsahuje Radio"<<std::endl;
    }
    else {
        std::cout<<"Neobsahuje Radio"<<std::endl;
    }
    std::cout<<"Barva: "<<m_barva<<std::endl;
    std::cout<<"Pocet Dveri: "<<m_pocetDveri<<std::endl;
}
void Automobil::pridejMotor(Motor *motor) {
    m_motor=motor;
}