#include <iostream>
#include<windows.h>
#include "HraciDeska.h"
#include "Planeta.h"
#include "Prostor.h"
int main() {
    HraciPole* planeta = new Planeta("Planet",100);
    HraciPole* prostor = new Prostor("Void");
    HraciDeska* deska = new HraciDeska(planeta,prostor);
    deska->vypis();
    std::cout<<deska->vytezRudu(0,1)<<std::endl;
    std::cout<<deska->vytezRudu(1,1)<<std::endl;
    std::cout<<deska->vytezRudu(2,1)<<std::endl;

    system("pause");
    return 0;
}
