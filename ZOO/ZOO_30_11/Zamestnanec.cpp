//
// Created by zdene on 30.11.2022.
//

#include "Zamestnanec.h"
#include "Zamestnanec.h"

Zamestnanec::Zamestnanec(std::string jmeno, std::string datum_narozeni, std::vector<std::string> jazyky) {
    m_jmeno = jmeno;
    m_datum_narozeni = datum_narozeni;
    m_stav = new Programator(jazyky);
}

Zamestnanec::~Zamestnanec() {
    delete m_stav;
}

void Zamestnanec::printInfo() {
    std::cout << m_jmeno << " narozen " << m_datum_narozeni << std::endl;
    m_stav->printInfo();
}

void Zamestnanec::povysitNaManazera(std::string specializace) {
    delete m_stav;
    m_stav = new Manazer(specializace);
}


void Zamestnanec::stanSeProgramatorem(std::vector<std::string> jazyky) {
    delete m_stav;
    m_stav = new Programator(jazyky);
}

Zamestnanec::Zamestnanec(std::string jmeno, std::string datum_narozeni, std::string specializace) {
    m_jmeno = jmeno;
    m_datum_narozeni = datum_narozeni;
    m_stav = new Manazer(specializace);
}
