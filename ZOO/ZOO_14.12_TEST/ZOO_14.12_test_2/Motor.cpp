//
// Created by xsvobo12 on 14.12.2022.
//

#include "Motor.h"
Motor::Motor(int vykon, std::string typPrevodovky) {
    m_vykon=vykon;
    if(typPrevodovky=="automatická" || typPrevodovky=="manualní" || typPrevodovky=="automaticka" || typPrevodovky=="manualni")
    {
        m_typPrevodovky=typPrevodovky;
    }
}

void Motor::printInfo() {
    std::cout<<"Vykon: "<<m_vykon<<std::endl;
    std::cout<<"Typ prevodovky: "<<m_typPrevodovky<<std::endl;
}