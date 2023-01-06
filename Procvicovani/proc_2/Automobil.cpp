//
// Created by zdene on 22.11.2022.
//

#include "Automobil.h"
Automobil::Automobil(std::string model, int najeto, float cena) {
    m_model=model;
    m_najeto=najeto;
    m_puvCena=cena;
}
std::string Automobil::getModel(){
    return m_model;
}
float Automobil::getNajeto(){
    return m_najeto;
}
float Automobil::getPuvCena(){
    return m_puvCena;
}
void Automobil::setNajeto(float najeto) {
    m_najeto=najeto
}