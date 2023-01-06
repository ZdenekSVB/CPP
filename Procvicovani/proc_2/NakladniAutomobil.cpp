//
// Created by zdene on 22.11.2022.
//

#include "NakladniAutomobil.h"
NakladniAutomobil::NakladniAutomobil(std::string model, int najeto, float cena,float nosnost) : Automobil(model,najeto,cena){
    m_nosnost=nosnost;
};
float NakladniAutomobil::getCena(){
    int cena;
    cena=(1-(getNajeto()/500000))* getPuvCena();
    return cena;
};
float NakladniAutomobil::getNosnost() {
    return m_nosnost;
}
void NakladniAutomobil::printInfo(){
    std::cout<<"Model:"<<getModel()<<std::endl;
    std::cout<<"Najeto:"<< getNajeto()<<std::endl;
    std::cout<<"Puvodni cena:"<<getPuvCena()<<std::endl;
    std::cout<<"Nosnost:"<<getNosnost()<<std::endl;
};