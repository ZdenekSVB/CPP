//
// Created by xsvobo12 on 14.12.2022.
//

#include "ExterniZamestnanec.h"
ExterniZamestnanec::ExterniZamestnanec(bool jePlatce,std::string jmeno,int hodMzda):Zamestnanec(jmeno,hodMzda) {
    m_jePlatcemDani=jePlatce;
}
bool ExterniZamestnanec::getJePlatcemDani() {
    return m_jePlatcemDani;
}
float ExterniZamestnanec::nakladyNaZamestnance(){
    float naklady=0;
    naklady=(getHodMzda()*getOdpracHod()) + 2000 + (0.15*getHodMzda()*getOdpracHod());
    if (getJePlatcemDani()){
        naklady=naklady+(naklady*0.2);
    }
    return naklady;
}