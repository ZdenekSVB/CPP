#include <iostream>
#include<array>
#include <vector>

using namespace std;

class Zakaznik{
private:
    static int pocet;
    string m_jmeno;
    int m_id;
    float m_sleva;
    int m_utrata;
public:
    Zakaznik(string jmeno, float sleva){
        pocet++;

        m_jmeno=jmeno;
        m_utrata=0;
        if(sleva<=0.2){
        m_sleva=sleva;
        } else{
            cout<<"Nelze mít vic jak 20% slevu"<<endl;
        }
        m_id=pocet;
    }
    Zakaznik(string jmeno) : Zakaznik(jmeno,0.05){};

    string getJmeno(){
        return m_jmeno;
    }
    float getSleva(){
        return m_sleva;
    }
    int getId(){
        return m_id;
    }
    void pridejKUtrate(int utrata){
        int a;
        m_utrata=m_utrata+utrata;
        a=m_utrata/10000;
        if(a>=1){
            for (int i=1;i<=a && m_sleva<0.2;i++){
                m_sleva=m_sleva+0.01;
            }
        }
    }
};
int Zakaznik::pocet=0;

class Spravce{
private:
    string m_typZakaznika;
    vector<Zakaznik*> m_listZakazniku;
public:
    Zakaznik* vytvorZakaznika(string jmeno,string typZakaznika){
        float sleva=0.05;
        if(typZakaznika=="bezny"){
            sleva=0.05;
        }
        else if(typZakaznika=="firemni"){
            sleva=0.03;
        }
        else if(typZakaznika=="VIP"){
            sleva=0.1;
        }
        Zakaznik* novy =new Zakaznik(jmeno,sleva);
        m_listZakazniku.push_back(novy);
        return novy;
    }
    Zakaznik* najdiPodleId(int id){
        for(Zakaznik* z: m_listZakazniku){
            if(z->getId()==id){
                return z;
            }
        }
        return nullptr;
    }

    vector<Zakaznik*> najdiPodleJmena(string jmeno){
        vector<Zakaznik*> nalezeni;
        for(Zakaznik* z: m_listZakazniku){
            if(z->getJmeno()==jmeno){
                nalezeni.push_back(z);
            }
        }
        return nalezeni;
    }
};

int main() {

    Spravce* spravce = new Spravce();
    spravce->vytvorZakaznika("Mikulas", "VIP");
    Zakaznik* mikulas = spravce->najdiPodleJmena("Mikulas").at(1);
    cout << mikulas->getSleva() << endl;
    return 0;
}
