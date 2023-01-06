//
// Created by zdene on 16.11.2022.
//

#ifndef ZOO_16_11_HRACIDESKA_H
#define ZOO_16_11_HRACIDESKA_H
#include<vector>
#include "HraciPole.h"
#include<math.h>
#include<vector>
#include<time.h>

class HraciDeska {
private:
    std::vector<std::vector<HraciPole*>> m_deska;
public:
    HraciDeska(HraciPole* planeta,HraciPole* prostor);
    ~HraciDeska();
    HraciPole* getHraciPole(int x,int y);
    void vypis();
    float vytezRudu(int x,int y);
};


#endif //ZOO_16_11_HRACIDESKA_H
