//
// Created by xsvobo12 on 14.12.2022.
//

#ifndef ZOO_14_12_TEST_2_AUTOMOBIL_H
#define ZOO_14_12_TEST_2_AUTOMOBIL_H

#include<iostream>
#include "Motor.h"
class Automobil {
private:
    int m_pocetDveri;
    std::string m_barva;
    bool m_obsahujeRadio;
    Motor* m_motor;
public:
    Automobil(int pocetDveri,std::string barva, bool obashujeRadio);
    void pridejMotor(Motor* motor);
    void printInfo();
};


#endif //ZOO_14_12_TEST_2_AUTOMOBIL_H
