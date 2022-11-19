//
// Created by zdene on 16.11.2022.
//

#include "HraciPole.h"

HraciPole::HraciPole(std::string popis){
    m_popis=popis;
};

std::string HraciPole::getPopis() {
    return m_popis;
}