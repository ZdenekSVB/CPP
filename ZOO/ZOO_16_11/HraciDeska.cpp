//
// Created by zdene on 16.11.2022.
//

#include "HraciDeska.h"



HraciDeska::HraciDeska(HraciPole* planeta,HraciPole* prostor){
    srand(time(NULL));
    int r = 0;
    int size = 3;//3x3
    std::vector<HraciPole *> empty;

    for (int i = 0; i <size ; ++i) {
        empty.push_back(prostor);
    }
    for (int i = 0; i < size; ++i) {
        m_deska.push_back(empty);
    }
    for (int i = 0; i <3 ; ++i) {
        for (int j = 0; j <3 ; ++j) {
            r = rand()%2;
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
            std::cout<<pole->getPopis()<<" ";
        }
        std::cout<<std::endl;
    }
}
float HraciDeska::vytezRudu(int x,int y){
    return getHraciPole(x,y)->vytezDavkuRudy();
}