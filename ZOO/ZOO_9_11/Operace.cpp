//
// Created by zdene on 09.11.2022.
//

#include "Operace.h"

Operace::Operace(std::string popis) {
    m_popis=popis;
}
std::string Operace::getPopis() {
    return m_popis;
}