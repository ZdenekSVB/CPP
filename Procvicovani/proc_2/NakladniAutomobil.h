//
// Created by zdene on 22.11.2022.
//

#ifndef PROC_2_NAKLADNIAUTOMOBIL_H
#define PROC_2_NAKLADNIAUTOMOBIL_H
#include "Automobil.h"

class NakladniAutomobil : public Automobil{
private:
    float m_nosnost;
public:
    NakladniAutomobil(std::string model, int najeto, float cena,float nosnost);
    float getNosnost();

    float getCena() override;
    void printInfo() override;
};


#endif //PROC_2_NAKLADNIAUTOMOBIL_H
