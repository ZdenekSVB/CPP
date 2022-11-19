//
// Created by zdene on 16.11.2022.
//

#include "Planeta.h"

float Planeta::vytezDavkuRudy(){
    float davka=m_pocetRudy/10;
    m_pocetRudy -=davka;
    return davka;
};
Planeta::Planeta(std::string popis,float pocetRudy) : HraciPole(popis){
    m_pocetRudy=pocetRudy;
};