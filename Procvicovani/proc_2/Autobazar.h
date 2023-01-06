//
// Created by zdene on 22.11.2022.
//

#ifndef PROC_2_AUTOBAZAR_H
#define PROC_2_AUTOBAZAR_H
#include<vector>
#include "Automobil.h"
class Autobazar {
private:
    std::string m_popis;
    std::vector<Automobil*> m_auta;
public:
    Autobazar(std::string popis);
    void vypisAuta();
    float getMajetek();
    void pridejAutomobil(Automobil* car);
    void stocKilometry(std::string model,float najeto);
};


#endif //PROC_2_AUTOBAZAR_H
