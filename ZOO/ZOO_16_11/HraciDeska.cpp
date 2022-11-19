//
// Created by zdene on 16.11.2022.
//

#include "HraciDeska.h"
#include<vector>


HraciDeska::HraciDeska(HraciPole* planeta,HraciPole* prostor){
    int r = 0;
    for (int i = 0; i <3 ; ++i) {
        r = rand()%2;
        for (int j = 0; j <3 ; ++j) {
            if(r==1){
                m_deska.at(i).at(j)=planeta;
            }
            else{
                m_deska.at(i).at(j)=prostor;
            }
        }
    }

}
HraciDeska::~HraciDeska() {
    for(std::vector<HraciPole*> pom:m_deska){
    for(HraciPole* pole:pom){
        delete pole;
    }
    }
}

HraciPole* HraciDeska::getHraciPole(int x,int y) {
    return m_deska.at(x).at(y);
}

void HraciDeska::vypis(){
    for(std::vector<HraciPole*> pom:m_deska){
        for(HraciPole* pole:pom){
            std::cout<<pole->getPopis();
        }
        std::cout<<std::endl;
    }
}
float HraciDeska::vytezRudu(int x,int y){
    return getHraciPole(x,y)->vytezDavkuRudy();
}