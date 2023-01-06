//
// Created by zdene on 30.11.2022.
//

#ifndef ZOO_30_11_ZAMESTNANEC_H
#define ZOO_30_11_ZAMESTNANEC_H


#include "Programator.h"
#include "Manazer.h"

class Zamestnanec {
private:
    std::string m_jmeno;
    std::string m_datum_narozeni;
    PracovniPoziceStav* m_stav;
public:
    Zamestnanec(std::string jmeno, std::string datum_narozeni, std::vector<std::string> jazyky);
    ~Zamestnanec();
    void printInfo();
    void povysitNaManazera(std::string specializace);
    void stanSeProgramatorem(std::vector<std::string> jazyky);
    Zamestnanec(std::string jmeno, std::string datum_narozeni, std::string specializace);
};


#endif //ZOO_30_11_ZAMESTNANEC_H
