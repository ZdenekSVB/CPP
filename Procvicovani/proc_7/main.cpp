#include <iostream>
#include<cmath>
#include <fstream>

using namespace std;
//  Předpokládejme, že na vstupu je nezáporné celé číslo N a za ním následuje N desetinných čísel. Vypočtěte směrodatnou odchylku
//zadané řady. Pro výpočet lze použít výraz (vzorec smerodatne odchylky - najdete na google), kde je průměrná hodnota vstupních čísel.
/*
float PrumHod(float pole[],int N){
    float prumer;
    for (int i = 0; i < N; ++i) {
        cin>>pole[i];
        prumer+=pole[i];
    }
    return prumer/N;
}

int main() {
    unsigned int N;
    cin>>N;
    float pole[N];
    float prumer;
    float kvadrant;
    prumer= PrumHod(pole,N);
    for (int i = 0; i < N; ++i) {
        kvadrant+=(pole[i]-prumer)/(pole[i]-prumer);
    }
    cout<<sqrt(kvadrant/N-1);
    return 0;
}
*/
//priklad 2
//Na standardním vstupu se nachází řada celočíselných hodnot. Vypište ze vstupní řady dvě hodnoty s největším ciferným součtem.
/*
int main(){
    int hod=0;
    int soucet=0;
    int max1=0;
    int max2=0;
    while (cin>>hod){
        while(hod>10){
            soucet+=hod%10;
            hod=hod/10;
        }
        soucet+=hod;
        if(soucet>max1){
            max1=soucet;
        }
        else if(soucet>max2){
            max2=soucet;
        }
    }
    cout<<max1;
    cout<<max2;
    return 0;
}
*/
//priklad3
//Předpokládejte, že se na disku nachází textový soubor, v němž jsou uloženy údaje o zaměstnancích – na každém řádku je dvojice údajů:
// jméno jako jeden řetězec zakončený mezerou a plat jako celočíselná hodnota.
// Čtěte tento soubor a na standardní výstup vypište jména všech zaměstnanců s platem nad 30 tisíc Kč.
//Jméno souboru je zadáno jako parametr programu z příkazového řádku. Pokud parametr chybí nebo soubor nelze otevřít, program nebude dělat nic.
/*
struct zamestnanec {
    string jmeno;
    unsigned int plat;
    zamestnanec *dalsi;
};

int main(int argc, char *arg[]) {
    if (argc > 1) {
        zamestnanec *firma = new zamestnanec;
        zamestnanec *pom;
        zamestnanec * Ppom;
        ifstream vstup(*arg);
        firma=Ppom;
        if (vstup.is_open()) {
            pom = new zamestnanec;
            vstup >> pom->jmeno >> pom->plat;
            Ppom=pom;
            while (!vstup.eof()) {
                while(Ppom->dalsi!=NULL){Ppom=Ppom->dalsi;}
                pom = new zamestnanec;
                vstup >> pom->jmeno >> pom->plat;
                if(pom->plat>30000){
                    cout<<pom->jmeno;
                }
                Ppom->dalsi=pom;
            }
        }
    }
}
*/
//Implementujte podprogram hloubka, který určí hloubku stromu s takto definovanými uzly.
// Samostatný kořen má hloubku 1, strom tvořený pouze kořenem a jeho následníky má hloubku 2 atd.

struct Uzel {
    int hodnota;
    Uzel *levy;
    Uzel *pravy;
};

int hloubka(Uzel *strom) {
    int pocetP = 0;
    int pocetL = 0;
    if (strom == NULL) {
        return 0;
    } else {
        if (strom->levy != NULL) {
            pocetL = hloubka(strom->levy);
        } else {
            pocetP = hloubka(strom->pravy);
        }
        if (pocetL > pocetP) {
            return 1 + pocetL;
        } else {
            return 1 + pocetP;
        }
    }
}

//priklad5
//Mame soubor se zviraty -> Rodove jmeno, pocet, skupina.
//Vytvorte datovy typ zvire, obsahuje: druhove jmeno, rodove jmeno, pocet, sekce v Zoo.
//Je dan textovy soubor - zvire.txt. Pro kazdou sekci urcite nejpocetnejsi zvire a uvedte jeho rodove a druhove jmeno.
//vypiste nadprumerny pocet zvirat.
//Vytvorte dynamicky serazeny seznam.
/*
struct zvire {
    string rod;
    string druh;
    string sekce;
    unsigned int pocet;
    zvire *dalsi;
};

void NactiZeSouboru(zvire *Zoo) {
    fstream vstup("zvire.txt");
    zvire *pom = new zvire;
    zvire *Ppom;
    Ppom = pom;
    vstup >> pom->rod >> pom->druh >> pom->pocet >> pom->sekce;
    Zoo = Ppom;
    while (!vstup.eof()) {
        vstup >> pom->rod >> pom->druh >> pom->pocet >> pom->sekce;
        Ppom->dalsi = pom;
        Ppom = Ppom->dalsi;
    }
}

void NactiZeSouboruSerazene(zvire *Zoo) {
    fstream vstup("zvire.txt");
    zvire *pom1 = new zvire;
    zvire *pom2;
    vstup >> pom1->rod >> pom1->druh >> pom1->pocet >> pom1->sekce;
    Zoo = pom1;
    while (!vstup.eof()) {
        zvire *pom1 = new zvire;
        vstup >> pom1->rod >> pom1->druh >> pom1->pocet >> pom1->sekce;
        pom2 = Zoo;
        if (pom1->rod < pom2->rod) {
            pom1->dalsi = pom2;
        } else {

            while (pom2->dalsi != NULL && pom2->dalsi->rod < pom1->rod) {
                pom2 = pom2->dalsi;

            }
            if (pom2->dalsi == NULL) {
                pom2->dalsi = pom1;
            } else {
                pom1->dalsi = pom2->dalsi;
                pom2->dalsi = pom1;
            }
        }
    }
}
void Nejpocetnejsi(zvire* Zoo){
    int maxA;string rodA;
    int maxB;string rodB;
    int maxC;string rodC;
    zvire* pom= Zoo;
    while (pom->dalsi!=NULL){

        if(pom->sekce=="A" && pom->pocet>maxA){
            maxA=pom->pocet;
            rodA=pom->rod;
        }
        else if(pom->sekce=="B" && pom->pocet>maxB){
            maxB=pom->pocet;
            rodB=pom->rod;
        }
        else if(pom->sekce=="C" && pom->pocet>maxC){
            maxC=pom->pocet;
            rodC=pom->rod;
        }
        pom=pom->dalsi;
    }
    cout<<"Nej z A "<<maxA<<" rod "<<rodA<<endl;
    cout<<"Nej z B "<<maxB<<" rod "<<rodB<<endl;
    cout<<"Nej z C "<<maxC<<" rod "<<rodC<<endl;
};
*/
/*
float sinus2(float x, float e){
    int i = 3;
    float t = x;
    float s= x;
    while (abs(t)>e){
        t=t*-(x*x)/(i*(i-1));
        i=i+1;
        s=s+t;
    }
    return s;
}
*//*
int fakt(int x){
    if(x==0 || x==1){
        return 1;
    } else{
        return x*fakt(x-1);
    }
}
*/

/*
1.
Na standardním vstupu se nachází neznámý počet řetězců.
 Využitím binárního uspořádaného stromu tyto řetězce seřaďte podle délky a vypište je do textového souboru (diskové jméno souboru zvolte).
 Ve výstupním souboru bude každý řetězec na samostatném řádku.

Na tuto otázku můžete odpovědět libovolně dlouhým textem. Odpověď bude vyhodnocena zkoušejícím ručně.*/

struct retezec {
    string veta;
    retezec *levy;
    retezec *pravy;
};

void VytvorStrom(retezec *&strom) {
    string vstup = "";
    retezec *Ppom;
    strom = Ppom;
    if (cin >> vstup) {
        retezec *pom = new retezec;
        if (strom == NULL) {
            pom->veta = vstup;
            Ppom = pom;
        } else {
            if (vstup.length() < Ppom->veta.length()) {
                VytvorStrom(Ppom->levy);
            } else {
                VytvorStrom(Ppom->pravy);
            }
        }
    }
}

int main() {
}
