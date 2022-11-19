#include <iostream>
using namespace std;

class Programator{
private:
    string m_jmeno;
    int m_hodMzda;
    int m_hodOdprac;
    int m_bonusPrescas;
    int m_pocetChyb;

public:
    //Konstruktor
    Programator(string jmeno,int mzda){
        m_jmeno=jmeno;
        m_hodMzda=mzda;
        m_hodOdprac=0;
        m_bonusPrescas=0;
        m_pocetChyb=0;
    }
    Programator(string jmeno): Programator(jmeno, 300){
        m_jmeno=jmeno;
    }
    //Gettery
    string getJmeno(){
        return m_jmeno;
    }
    int getHodMzda(){
        return m_hodMzda;
    }
    int getHodOdprac(){
        return m_hodOdprac;
    }
    int getBonusPrescas(){
        return m_bonusPrescas;
    }
    int getPocetChyb(){
        return m_pocetChyb;
    }
    //Settery
    void setJmeno(string jmeno){
        m_jmeno=jmeno;
    }
    void setHodMzda(int mzda){
        m_hodMzda=mzda;
    }
    void setHodOdprac(int odpracovano){
        m_hodOdprac=odpracovano;
    }
    void setBonusPrescas(int prescas){
        m_bonusPrescas=prescas;
    }
    void setPocetChyb(int chyby){
        m_pocetChyb=chyby;
    }

    //Specialni
    void pracuj(int hodiny){
        m_hodOdprac+= hodiny;
        if(m_hodOdprac>40){
            m_bonusPrescas=m_hodOdprac-40;
        }
    }
    void konecMesice(){
        m_hodOdprac=0;
        m_bonusPrescas=0;
        m_pocetChyb=0;
    }
    void evidujChybu(){
        m_pocetChyb++;
    }
    int getMzda(){
        int celek = m_hodOdprac*m_hodMzda+(m_bonusPrescas*m_hodMzda);
        celek=celek-(m_pocetChyb*m_hodMzda);
        return celek;
    }

    //printInfo
    void printInfo(){
        cout<<"m_jmeno: "<<m_jmeno<<endl;
        cout<<"m_hodMzda: "<<m_hodMzda<<endl;
        cout<<"m_hodOdprac: "<<m_hodOdprac<<endl;
        cout<<"m_bonusPrescas: "<<m_bonusPrescas<<endl;
        cout<<"m_pocetChyb: "<<m_pocetChyb<<endl;
    }
};

int main() {

    Programator* pr1 =new Programator("Pepa",500);

    pr1->printInfo();

    pr1->pracuj(8);
    pr1->pracuj(7);
    pr1->pracuj(8);
    pr1->evidujChybu();pr1->evidujChybu();
    pr1->pracuj(22);

    cout<<pr1->getMzda()<<endl;

    pr1->printInfo();
    return 0;
}
