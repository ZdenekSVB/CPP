//
// Created by zdene on 30.11.2022.
//

#include "Manazer.h"

Manazer::Manazer(std::string specializace) : PracovniPoziceStav() {
    m_specializace = specializace;
}

void Manazer::printInfo() {
    std::cout << "Jsem manazer se specializaci " << m_specializace << std::endl;
}