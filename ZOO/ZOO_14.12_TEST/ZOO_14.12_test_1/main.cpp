#include <iostream>
#include "Firma.h"
#include "InterniZamestnanec.h"
#include "ExterniZamestnanec.h"

int main() {
    Firma *f = new Firma("NejakaFirma");
    InterniZamestnanec *iz1 = new InterniZamestnanec(2, "Pepa", 150);
    ExterniZamestnanec *ez1 = new ExterniZamestnanec(true, "Dan", 10);

    f->pridejZamestnance(iz1);
    f->pridejZamestnance(ez1);
    iz1->pracuj(4);
    iz1->pracuj(8);
    ez1->pracuj(24);

    std::cout<<f->pocetZamestnancu()<<std::endl;
    std::cout<<f->celkoveMzdoveNaklady()<<std::endl;

    getchar();
    return 0;
}
