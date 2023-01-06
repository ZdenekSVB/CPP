//
// Created by zdene on 22.11.2022.
//

#ifndef PROC_2_OSOBNIAUTOMOBIL_H
#define PROC_2_OSOBNIAUTOMOBIL_H
#include "Automobil.h"

class OsobniAutomobil : public Automobil{
private:
    bool m_bourano;
public:
    OsobniAutomobil(std::string model, float najeto, float cena,bool nabourano);
    bool getBouralo();
    float getCena() override;
    void printInfo() override;
};


#endif //PROC_2_OSOBNIAUTOMOBIL_H
