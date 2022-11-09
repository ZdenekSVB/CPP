//
// Created by zdene on 09.11.2022.
//

#include<iostream>
#include<vector>
#include "Operace.h"
#ifndef ZOO_9_11_KALKULACKA_H
#define ZOO_9_11_KALKULACKA_H


class Kalkulacka {
private:
    std::vector<Operace*> m_operace;
    int m_cislo1;
    int m_cislo2;
public:
    Kalkulacka();
    ~Kalkulacka();
    void interakce();
private:
    void nactiCisla();
    Operace* vyberOperace();
};


#endif //ZOO_9_11_KALKULACKA_H
