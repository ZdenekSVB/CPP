//
// Created by zdene on 09.11.2022.
//
#include<iostream>
#ifndef ZOO_9_11_OPERACE_H
#define ZOO_9_11_OPERACE_H


class Operace {
private:
    std::string m_popis;
public:
    Operace(std::string popis);
    std::string getPopis();
    virtual int vypocet(int cislo1,int cislo2) = 0;
};


#endif //ZOO_9_11_OPERACE_H
