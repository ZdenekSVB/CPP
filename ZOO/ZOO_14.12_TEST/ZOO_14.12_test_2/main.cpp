#include <iostream>
#include "AutomobilDirector.h"
#include "LacinyAutomobilBuilder.h"
#include "RodinnyAutomobilBuilder.h"
#include "SportovniAutomobilBuilder.h"

int main() {
    AutomobilDirector* lac = new AutomobilDirector(new LacinyAutomobilBuilder());
    AutomobilDirector* rod = new AutomobilDirector(new RodinnyAutomobilBuilder());
    AutomobilDirector* spo = new AutomobilDirector(new SportovniAutomobilBuilder());

    Automobil* felicia = lac->vytvorAuto(2,"Modra",false);
    Automobil* BMW = rod->vytvorAuto(4,"Cerna",false);
    Automobil* Ferarri = spo->vytvorAuto(2,"Cervena",false);

    std::cout<<""<<std::endl;
    felicia->printInfo();
    std::cout<<""<<std::endl;
    BMW->printInfo();
    std::cout<<""<<std::endl;
    Ferarri->printInfo();
    std::cout<<""<<std::endl;

    delete lac;
    delete rod;
    delete spo;
    return 0;
}
