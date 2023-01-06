//
// Created by zdene on 22.11.2022.
//

#ifndef PROC_2_AUTOMOBIL_H
#define PROC_2_AUTOMOBIL_H
#include<iostream>

class Automobil {
private:
    std::string m_model;
    float m_najeto;
    float m_puvCena;
public:
    Automobil(std::string model,int najeto,float cena);
    std::string getModel();

    void setNajeto(float najeto);

    float getNajeto();
    float getPuvCena();

    virtual float getCena()=0;
    virtual void printInfo()=0;
};


#endif //PROC_2_AUTOMOBIL_H
