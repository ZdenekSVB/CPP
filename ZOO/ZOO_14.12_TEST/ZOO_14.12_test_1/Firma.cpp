//
// Created by xsvobo12 on 14.12.2022.
//

#include "Firma.h"


Firma::Firma(std::string jmeno) {
    m_jmeno = jmeno;
}

void Firma::pridejZamestnance(Zamestnanec *zamestnanec) {
    m_zamestnanci.push_back(zamestnanec);
}

void Firma::odeberZamestnance(Zamestnanec *zamestnanec) {
    for (Zamestnanec *zam: m_zamestnanci) {
        if (zam->getJmeno() == zamestnanec->getJmeno()) {
            delete zam;
        }
    }
}

int Firma::pocetZamestnancu() {
    int count = 0;
    for (Zamestnanec *zam: m_zamestnanci) {
        count++;
    }
    return count;
}

float Firma::celkoveMzdoveNaklady() {
    float celkemNaklady = 0;

    for (Zamestnanec *zam: m_zamestnanci) {
        celkemNaklady = celkemNaklady + zam->nakladyNaZamestnance();
    }

    return celkemNaklady;
}