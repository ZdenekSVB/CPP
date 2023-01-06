//
// Created by xsvobo12 on 14.12.2022.
//

#ifndef ZOO_14_12_TEST_2_MOTOR_H
#define ZOO_14_12_TEST_2_MOTOR_H
#include <iostream>

class Motor {
private:
    int m_vykon;
    std::string m_typPrevodovky;
public:
    Motor(int vykon,std::string typPrevodovky);
    void printInfo();
};


#endif //ZOO_14_12_TEST_2_MOTOR_H
