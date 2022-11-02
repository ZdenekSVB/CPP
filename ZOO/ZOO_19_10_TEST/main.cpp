#include <iostream>
using namespace std;

class Cestujici{
private:
    string m_jmeno;
    string m_spojeID;
    string m_cestTrida;
public:
    Cestujici(string jmeno,string id,string trida){
        m_jmeno=jmeno;
        m_cestTrida=trida;
        m_spojeID=id;
    }
    Cestujici(string jmeno,string id): Cestujici(jmeno,id,"druha" ){

    }
    string getSpojID(){
        return m_spojeID;
    }
    void setSpojID(string id){
        m_spojeID=id;
    }
    void setCestTrida(string trida){
        m_cestTrida=trida;
    }
    void setJmeno(string jmeno){
        m_jmeno=jmeno;
    }
    string getCestTrida(){
        return m_cestTrida;
    }
    string getJmeno(){
        return m_jmeno;
    }
    void printInfo(){
        cout<<m_jmeno<<endl;
        cout<<m_spojeID<<endl;
        cout<<m_cestTrida<<endl;
    }

};

class Vlaky{
private:
    string m_vlakID;
    int m_aktObsaz;
    int m_maxKap1;
    int m_maxKap2;
    int m_maxCelk;
public:
    static int m_vlakCount;
    Vlaky(int maxKap1,int maxKap2){
        m_vlakCount++;
        m_maxKap1=maxKap1;
        m_maxKap2= maxKap2;
        m_vlakID="V"+ to_string(m_vlakCount);
        m_maxCelk=m_maxKap2+m_maxKap1;
    }
    void Nastup(Cestujici* cestuj,Vlaky* vlak){
        if(vlak->m_vlakID==cestuj->getSpojID()){
            cout<<"Cestujici nastoupil spravne"<<endl;
            if (cestuj->getCestTrida()=="druha"){
                vlak->m_aktObsaz+=1;
                if (vlak->m_maxKap2>=vlak->m_aktObsaz){
                    cout<<"je dostatek mista"<<endl;
                }
                else{
                    cout<<"neni dostatek mista"<<endl;
                }
            }
            else if(cestuj->getCestTrida()=="prvni"){
                vlak->m_aktObsaz+=1;
                if (vlak->m_maxKap1>=vlak->m_aktObsaz){
                    cout<<"je dostatek mista"<<endl;
                }
                else{
                    if (vlak->m_maxKap2>=vlak->m_aktObsaz){
                        cout<<"je dostatek mista ve druhe tride"<<endl;
                    }
                    else{
                        cout<<"neni dostatek mista"<<endl;
                    }
                }
            }
            else{
                cout<<"Chyba spatna trida"<<endl;
            }
        }
        else{
            cout<<"Cestujici je ve spatnem vlaku"<<endl;
        }
    }
    void CilStan(){
         m_aktObsaz=0;
    }
    void printInfo(){
        cout<< m_vlakID<<endl;
        cout<< m_aktObsaz<<endl;
        cout<< m_maxKap1<<endl;
        cout<< m_maxKap2<<endl;
        cout<< m_maxCelk<<endl;
    }
};
int Vlaky::m_vlakCount=0;


int main() {
    Vlaky* v1 = new Vlaky(10,20);
    Vlaky* v2 = new Vlaky(0,1);

    Cestujici* c1= new Cestujici("Petr","V1");
    Cestujici* c2= new Cestujici("Evzen","V2","prvni");
    Cestujici* c3= new Cestujici("Ignac","V1");

    //v1->Nastup(c1,v1);
    v2->Nastup(c2,v2);
    //v2->Nastup(c3,v1);

    return 0;
}

