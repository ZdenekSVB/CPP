//
// Created by zdene on 30.11.2022.
//

#include "Programator.h"

Programator::Programator(std::vector<std::string> jazyky) : PracovniPoziceStav(){
    m_jazyky = jazyky;
}

void Programator::printInfo() {
    std::cout << "Jsem programator a umim nasledujici jazyky ";
    for(std::string jazyk: m_jazyky){
        std::cout << ", " << jazyk;
    }
    std::cout << std::endl;
}