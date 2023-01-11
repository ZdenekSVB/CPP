#include <iostream>

/*
1.
Na standardním vstupu se nacházejí tyto udaje o pracovnících velké organizace:
 číslo pracovníka (řetězová hodnota)
 ,jeho plat (celočíselná hodnota)
 a číslo jeho pracoviště (hodnota v intervalu 100 až 999)

Vypište na standardní výstup seznam pracovišť s průměrnými platy jejich zaměstnanců.
množství údajů není známo
*/

struct pracovnik {
    std::string id;
    int plat;
    pracovnik *dalsi;
};
struct pracoviste {
    int cisloPracoviste;
    int prumerPlatu;
    pracovnik *prvni;
    pracoviste *dalsi;
};

void VytvorStrukturuFirmy(pracoviste *&pompracoviste) {//vytvoři se první pracoviste první pracovník
    pracovnik *pompracovnik = new pracovnik();

    std::cout << "Cislo pracoviste: ";
    std::cin >> pompracoviste->cisloPracoviste;
    std::cout << std::endl;

    std::cout << "ID pracovnika: ";
    std::cin >> pompracovnik->id;
    std::cout << std::endl;

    std::cout << "Plat pracovnika: ";
    std::cin >> pompracovnik->plat;
    std::cout << std::endl;

    pompracoviste->prvni = pompracovnik;

}

void PridejPracovnika(pracoviste *&pompracoviste) {//přidá pracovníka na vybrané pracovistě (na poslední místo)
    int cislopracoviste = 0;
    std::string another;
    pracovnik *Ppracovnik;

    std::cout << "Vyber pracoviste podle cisla: ";
    std::cin >> cislopracoviste;
    std::cout << std::endl;
    while (pompracoviste->cisloPracoviste != cislopracoviste && pompracoviste != NULL) {
        pompracoviste = pompracoviste->dalsi;
    }

    Ppracovnik = pompracoviste->prvni;
    pompracoviste->prvni = Ppracovnik;
    do {
        while (Ppracovnik->dalsi != NULL)Ppracovnik = Ppracovnik->dalsi;

        pracovnik *novypracovnik = new pracovnik();
        std::cout << "ID pracovnika: ";
        std::cin >> novypracovnik->id;
        std::cout << std::endl;

        std::cout << "Plat pracovnika: ";
        std::cin >> novypracovnik->plat;
        std::cout << std::endl;

        Ppracovnik->dalsi = novypracovnik;
        std::cout << "Pridat dalsiho(A/N)? ";
        std::cin >> another;
    } while (another == "A");
};

void PridejPracoviste(pracoviste *&pompracoviste) {//přidá pracoviste (na poslední místo) ve firme
    std::string another;
    pracoviste *Ppracoviste;
    Ppracoviste = pompracoviste;
    do {
        while (Ppracoviste->dalsi != NULL)Ppracoviste = Ppracoviste->dalsi;

        pracoviste *novepracoviste = new pracoviste();
        std::cout << "Cislo pracoviste: ";
        std::cin >> novepracoviste->cisloPracoviste;
        std::cout << std::endl;

        pracovnik *novypracovnik = new pracovnik();
        std::cout << "ID pracovnika: ";
        std::cin >> novypracovnik->id;
        std::cout << std::endl;

        std::cout << "Plat pracovnika: ";
        std::cin >> novypracovnik->plat;
        std::cout << std::endl;

        novepracoviste->prvni = novypracovnik;
        Ppracoviste->dalsi = novepracoviste;
        std::cout << "Pridat dalsi(A/N)? ";
        std::cin >> another;
    } while (another == "A");

};

void VypisStrukturyFirmy(pracoviste *&pompracoviste) {
    int prumplat = 0;
    int pocetpracovniku = 0;
    pracovnik *pompracovnik = new pracovnik();
    pompracovnik = pompracoviste->prvni;
    while (pompracoviste != NULL) {
        while (pompracovnik != NULL) {
            std::cout << "Pracoviste: " << pompracoviste->cisloPracoviste << std::endl;
            std::cout << "ID: " << pompracovnik->id << std::endl;
            std::cout << "Plat: " << pompracovnik->plat << std::endl;
            prumplat = prumplat + pompracovnik->plat;
            pocetpracovniku++;

            pompracovnik = pompracovnik->dalsi;
        }
        prumplat = prumplat / pocetpracovniku;
        std::cout << "Prumerny plat Pracoviste: " << prumplat << std::endl << std::endl;
        prumplat = 0;
        pocetpracovniku = 0;
        pompracoviste = pompracoviste->dalsi;
        pompracovnik = pompracoviste->prvni;
    }
};

int main() {
    pracoviste *pracoviste1 = new pracoviste();
    VytvorStrukturuFirmy(pracoviste1);
    PridejPracoviste(pracoviste1);
    VypisStrukturyFirmy(pracoviste1);

    return 0;
}

/*
2.
Na vstupu jsou dvě čísla: hodnota x a hodnota e.Vypočtěte hodnotu funkce sin x rozvojem v řadu podle výrazu:
 sin x=x - x^3/3!+x^5/5!-x^7/7!  ... s přesností.

 Kromě výsledku na standardní výstup vypiště také zprávu o tom
 ,kolik členů bylo potřeba vypočítat, aby bylo dosaženo požadované přesnosti
 */
/*
int main(){

    return 0;
}
*/

/*
3.
 Vsutpní data jsou tvořena dvojicemi udaju o cenach určite akcie na burze. Vše je umístěno v textovém souboru
 ,jehož jmeno je zadano jako první parametr z přikazového řádku (nebude-li paramentr zadán, nebo bude nesprváný
 ,program nebude dělat nic). V souboru je vždy zadanáno datum (jako 8 znakový řetězec )
 a za ním uzavírací cena daného obchodínho dne (desetinné čislo. Misto poslední dvojice je pouze jeden řetězec s hodnotou "--" vypište na standardní vystup datum
 ,kdy došlo k největšímu poklesu ceny akcie proti předchozímu obchodnímu dni(Pozn.: hodnoceno bude pouze řešení bez použítí pole)
*/
/*
#include<fstream>

int main(int argc, char *arg[]) {
    std::string datum;
    float cena;
    std::string predchoziDatum;
    float predchoziCena;
    std::string maxDatum;
    float maxCena = 0;
    if (argc < 1) {
        std::ifstream soubor(arg[1]);
        if (soubor.is_open()) {
            while (!soubor.eof()) {
                soubor >> datum;
                if (datum != "--") {
                    soubor >> cena;
                }
                predchoziCena = cena;
                predchoziDatum = datum;
                while (datum != "--") {
                    soubor >> datum;
                    if (datum != "--") {
                        soubor >> cena;
                    }
                    if (predchoziCena - cena > maxCena) {
                        maxCena = predchoziCena - cena;
                        maxDatum = "Nejvetsi pokles mezi " + predchoziDatum + " a " + datum;
                    }

                    predchoziCena=cena;
                    predchoziDatum=datum;
                }
            }
        }
    }
    return 0;
}
*/

/*
4.
 Na standarním vstupu se nachází neznámý počet znaků o zboží ve skladu. Záznam o zboží obsahuje identifikaci (řetězec)
 , počet kusu(nezaporné cele čislo) a cenu za kus(desetinné číslo). Využitím binarního uspořadaného stromu tyto záznamy seřaďte podle počtu kusů
 a vypište je na standardní výstup do přehledného seznamu (udaje budou zarovnavany pod sebou)
 *//*
struct zbozi {
    std::string id;
    unsigned int pocet;
    float cena;
    zbozi *leva;
    zbozi *prava;
};

void PridejZbozi(zbozi *&sklad) {
    if (sklad == NULL) {
        zbozi *pom = new zbozi();
        std::cin >> pom->id;
        std::cin >> pom->pocet;
        std::cin >> pom->cena;
        sklad = pom;
    } else {
        zbozi *pom = new zbozi();
        std::cin >> pom->id;
        std::cin >> pom->pocet;
        std::cin >> pom->cena;
        while (sklad != NULL) {
            if (sklad->pocet > pom->pocet) {
                sklad = sklad->leva;
            } else {
                sklad = sklad->prava;
            }
        }
        if (sklad->pocet > pom->pocet) {
            sklad->leva = pom;
        } else {
            sklad->prava = pom;
        }
    }
}
void VypisZbozi(zbozi* &sklad){
    if(sklad->leva!=NULL){
    VypisZbozi(sklad->leva);
    }
    if(sklad->prava!=NULL) {
        VypisZbozi(sklad->prava);
    }

    std::cout<<sklad->id;std::cout<<sklad->pocet;std::cout<<sklad->cena;
}
int main() {
    return 0;
}

*/
/*

struct zbozi {
    std::string id;
    unsigned int pocet;
    float cena;
    zbozi *vlevo;
    zbozi *vpravo;
};

void PridejZbozi(zbozi *&strom, zbozi *novy) {
    if (strom == NULL) {
        strom = novy;
    } else {
        while (strom == NULL) {
            if (strom->pocet > novy->pocet) {
                strom=strom->vlevo;
            } else {
                strom=strom->vpravo;
            }
        }
        strom=novy;
    }
}
void vypisZbozi(zbozi *&strom){
    if(strom->vlevo!=NULL){
        vypisZbozi(strom->vlevo);
    }
    if(strom->vpravo!=NULL){
        vypisZbozi(strom->vpravo);
    }
    std::cout<<"| ID: "<<strom->id<<"| Cena "<<strom->cena<<"| Pocet: "<<strom->pocet<<" |"<<std::endl;
}
 */