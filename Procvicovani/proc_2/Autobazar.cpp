//
// Created by zdene on 22.11.2022.
//

#include "Autobazar.h"


Autobazar::Autobazar(std::string popis) {
    m_popis=popis;
}
void Autobazar::vypisAuta(){
    for(Automobil* car:m_auta){
        car->printInfo();
        std::cout<<" "<<std::endl;
    }
}
float Autobazar::getMajetek(){
    float majetek;
    for(Automobil* car:m_auta){
        majetek=majetek + car->getCena();
    }
    return majetek;
}
void Autobazar::pridejAutomobil(Automobil* car){
    m_auta.push_back(car);
}
void Autobazar::stocKilometry(std::string model,float najeto){
    float kilometry;
    std::vector<Automobil*> pom1;
    for(Automobil* car:m_auta){
        if(car->getModel()==model){
            pom1.push_back(car);
        }
    }
    for(Automobil* car:pom1){
        kilometry=car->getNajeto()-najeto;
        car->setNajeto(kilometry);
    }
}
