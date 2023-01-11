#include <iostream>
#include <fstream>
//priklad5
//Mame soubor se zviraty -> Rodove jmeno, pocet, skupina.
//Vytvorte datovy typ zvire, obsahuje: druhove jmeno, rodove jmeno, pocet, sekce v Zoo.
//Je dan textovy soubor - zvire.txt. Pro kazdou sekci urcite nejpocetnejsi zvire a uvedte jeho rodove a druhove jmeno.
//vypiste nadprumerny pocet zvirat.
//Vytvorte dynamicky serazeny seznam.



int prumer = 0, pocet = 0;

struct zvire {
    int pocet;
    std::string druh;
    std::string rod;
    std::string sekce;
    zvire *dalsi;
};

/*
void NactiZeSouboru(zvire *&zoo) {
    std::ifstream soubor("zvire.txt");
    if (soubor.is_open()) {

        while (!soubor.eof()) {
            zvire *pom = new zvire;
            soubor >> pom->rod >> pom->druh >> pom->pocet >> pom->sekce;
            zoo = pom;
            prumer = prumer + pom->pocet;
            pocet++;
        }
    }
    prumer = prumer / pocet;
};

void NejpocetnejsiVSekciANadprumer(zvire *&zoo) {
    int maxA = 0, maxB = 0, maxC = 0;
    std::string rodA, druhA, rodB, druhB, rodC, druhC;
    zvire *pom;
    pom = zoo;
    std::cout << "Prumer: " << prumer;
    while (zoo->dalsi != NULL) {
        if (zoo->pocet > prumer) {
            std::cout << "Rod: " << zoo->rod << "Druh: " << zoo->druh << "Pocet: " << zoo->pocet;
        }
        if (zoo->sekce == "A") {
            if (zoo->pocet > maxA) {
                rodA = zoo->rod;
                druhA = zoo->druh;
                maxA = zoo->pocet;
            }
        } else if (zoo->sekce == "B") {
            if (zoo->pocet > maxA) {
                rodB = zoo->rod;
                druhB = zoo->druh;
                maxB = zoo->pocet;
            }

        } else if (zoo->sekce == "C") {
            if (zoo->pocet > maxA) {
                rodC = zoo->rod;
                druhC = zoo->druh;
                maxC = zoo->pocet;
            }

        }


        zoo = zoo->dalsi;
    }
    std::cout << "Sekce A rod " << rodA << " druh " << druhA << maxA;
    std::cout << "Sekce B rod " << rodB << " druh " << druhB << maxB;
    std::cout << "Sekce C rod " << rodC << " druh " << druhC << maxC;
}

void nactiSerazene(zvire *&fronta, std::string soubor) {
    std::fstream vstup(soubor);
    zvire *pom1;
    zvire *pom2;
    pom1 = new zvire;
    vstup >> pom1->rod;
    pom1->dalsi=NULL;
    fronta = pom1;
    while (vstup.eof()) {
        zvire *pom1 = new zvire;
        vstup >> pom1->rod;
        pom2 = fronta;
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
*/
void NactiSerazene(zvire *&fronta, std::string soubor) {
    std::ifstream vstup(soubor);
    zvire* pom1;
    zvire* pom2;
    vstup>>pom1->rod;
    fronta=pom1;
    while (!vstup.eof()){
        pom1= new zvire;
        vstup>>pom1->rod;
        pom2=fronta;
        if(pom1->rod<pom2->rod){
            pom1->dalsi=pom2;
        }
        else{
            while(pom2->dalsi!=NULL && pom2->dalsi->rod<pom1->rod){
                pom2=pom2->dalsi;
            }
            if(pom2->dalsi==NULL){
                pom2->dalsi=pom1;
            }
            else{
                pom1->dalsi=pom2->dalsi;
                pom2->dalsi=pom1;
            }
        }
    }
}


/*
int hloubka(Uzel* u){
    if(u == NULL){
        return 0;
    } else {
        int pocetL = hloubka(u->levy);
        int pocetP = hloubka(u->pravy);
        if(pocetL > pocetP){
            return 1 + pocetL;
        } else {
            return 1 + pocetP;
        }
    }
}

void pridej(Uzel* &strom, Uzel *novy_prvek){
    if(strom==NULL){
        strom=novy_prvek; //koren
    } else {

        if(novy_prvek->hodnota < strom->hodnota){
            pridej(strom->levy, novy_prvek);
        } else {
            pridej(strom->pravy, novy_prvek);
        }
    }
}

 void vypis(Uzel* strom){

    if(strom->levy != NULL){
        vypis(strom->levy);
    }

    cout << "hodnota: " << strom->hodnota << endl;

    if(strom->pravy != NULL){
        vypis(strom->pravy);
    }
}


 */

/*
 Vstupní data jsou tvořena dvojicemi údajů o cenách určité akcie na burze. Je vždy zadáno datum
 a za ním uzavírací cena daného obchodního dne (desetinné číslo). Místo poslední dvojice je pouze jeden řetězec s hodnotou "X".
 Vypište na výstup datum, kdy došlo k největšímu nárůstu ceny akcie proti předchozímu obchodnímu dni. (Pozn.: hodnoceno bude pouze řešení bez použití pole.)
 */
/*
struct akcie {
    std::string datum;
    float cena;
    akcie *dalsi;
};

void NactiZeSouboru(akcie *&burza, std::string soubor) {
    std::fstream vstup(soubor);
    akcie* pom;
    std::string x;
    if (vstup.is_open()) {
        while (!vstup.eof()) {
            vstup>>x;
            if(x!="X"){
            pom= new akcie;
            pom->datum=x;
            vstup>>pom->cena;
            }
        }
    }

}

void NarustOprotiPredchozimu(akcie *&burza) {
    akcie *pom;
    pom = burza;
    float narust = 0;
    std::string datum;

    float maxNarust;
    std::string maxDatum;

    while (pom->dalsi != NULL) {
        if (pom->cena < pom->dalsi->cena) {
            narust = pom->dalsi->cena - pom->cena;
            datum = pom->dalsi->datum;
            if (narust > maxNarust) {
                maxNarust = narust;
                maxDatum = datum;
            }
        }

    }
    std::cout << "O proti predchozimu dni byl nejvetsi narust v " << maxDatum << " s narustem " << maxNarust;
}
*/


//Na standardním vstupu se nachází řada celočíselných hodnot. Vypište ze vstupní řady dvě hodnoty s největším ciferným součtem.
int CifernySoucet(int cislo) {
    int soucet = 0;
    while (cislo > 10) {
        soucet = soucet + cislo % 10;
        cislo = cislo / 10;
    }
    return soucet;
}

int main() {
    int max1 = 0;
    int max2 = 0;
    int hod;
    while (std::cin >> hod) {
        hod = CifernySoucet(hod);
        if (hod > max1) { max1 = hod; }
        else if (hod > max2) { max2 = hod; }
    }

    return 0;
}
