//
// Created by zdene on 22.11.2022.
//

#include "OsobniAutomobil.h"

OsobniAutomobil::OsobniAutomobil(std::string model, float najeto, float cena,bool bourano) : Automobil(model,najeto,cena){
   m_bourano=bourano;
};
float OsobniAutomobil::getCena(){
    int cena;
    cena=(1-(getNajeto()/300000)) * getPuvCena() * (1-0.5*m_bourano);
    return cena;
};
bool OsobniAutomobil::getBouralo(){
    return m_bourano;
}
void OsobniAutomobil::printInfo(){
    std::cout<<"Model:"<<getModel()<<std::endl;
    std::cout<<"Najeto:"<< getNajeto()<<std::endl;
    std::cout<<"Puvodni cena:"<<getPuvCena()<<std::endl;
    if(getBouralo()){
        std::cout<<"Osobní auto bouralo"<<std::endl;
    }
    else{
        std::cout<<"Osobní auto nebouralo"<<std::endl;
    }
};