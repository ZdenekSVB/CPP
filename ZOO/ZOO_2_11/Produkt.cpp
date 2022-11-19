//
// Created by zdene on 02.11.2022.
//

#include "Produkt.h"

Produkt::Produkt(std::string popis, float vaha) {
    m_popis=popis;
    m_vaha=vaha;
}
std::string Produkt::getPopis(){
    return m_popis;
}
float Produkt::getVaha(){
    return m_vaha;
}