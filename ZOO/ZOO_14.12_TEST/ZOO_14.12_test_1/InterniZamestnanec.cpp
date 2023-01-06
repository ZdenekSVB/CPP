//
// Created by xsvobo12 on 14.12.2022.
//

#include "InterniZamestnanec.h"

InterniZamestnanec::InterniZamestnanec(int pocetLetVeFirme,std::string jmeno,int hodMzda):Zamestnanec(jmeno,hodMzda) {

}
int InterniZamestnanec::getPocetLetVeFirme() {
    return m_pocetLetVeFirme;
}

float InterniZamestnanec::nakladyNaZamestnance(){
    float naklady=0;
    naklady=getHodMzda()*getOdpracHod()*(getPocetLetVeFirme()*1.005);
    return naklady;
}