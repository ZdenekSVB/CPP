#include <iostream>
#include<cmath>
#include<fstream>
//Předpokládejte, že se na disku nachází textový soubor, v němž jsou uloženy údaje o zaměstnancích – na každém řádku je dvojice údajů:
// jméno jako jeden řetězec zakončený mezerou a plat jako celočíselná hodnota.
// Čtěte tento soubor a na standardní výstup vypište jména všech zaměstnanců s platem nad 30 tisíc Kč.
//Jméno souboru je zadáno jako parametr programu z příkazového řádku. Pokud parametr chybí nebo soubor nelze otevřít, program nebude dělat nic.

struct zamestnanec {
    std::string jmeno;
    int cena;
    zamestnanec *dalsi;
};

void NactiZeSoubor(zamestnanec *&firma, std::string soubor) {
    std::ifstream vstup(soubor);
    zamestnanec *Pzam;
    if (vstup.is_open()) {
        firma = Pzam;
        while (!vstup.eof()) {
            zamestnanec *pom = new zamestnanec;
            vstup >> pom->jmeno >> pom->cena;
            Pzam = pom;
            Pzam = Pzam->dalsi;
        }
    }
}

void VypisFirmu(zamestnanec *&firma) {
    while (firma != NULL) {
        std::cout << "Jmeno: " << firma->jmeno << "Cena: " << firma->cena << std::endl;
        firma = firma->dalsi;
    }
}

int main(int argc, char *arg[]) {
    zamestnanec *firma = new zamestnanec();
    if (argc > 1) {
        NactiZeSoubor(firma, *arg);


    }
}





//priklad4
//Je dána definice uzlu binárního uspořádaného stromu:
//
//struct Uzel {
//   int hodnota;
//   Uzel *levy;
//   Uzel *pravy;
//};
//
//Implementujte podprogram hloubka, který určí hloubku stromu s takto definovanými uzly.
// Samostatný kořen má hloubku 1, strom tvořený pouze kořenem a jeho následníky má hloubku 2 atd.

struct Uzel {
    int hodnota;
    Uzel *levy;
    Uzel *pravy;
};

int hloubka(Uzel *u) {
    int hl, hp, hloub;
    if (u == NULL) {
        return 0;
    } else {
        if (u->levy != NULL) {
            hl = hloubka(u->levy);
        } else {
            hp = hloubka(u->pravy);
        }
        if (hl > hp) {
            return 1 + hl;
        } else {
            return 1 + hp;
        }
    }
}
/*
1.
Na standardním vstupu se nachází neznámý počet řetězců.
 Využitím binárního uspořádaného stromu tyto řetězce seřaďte podle délky a vypište je do textového souboru (diskové jméno souboru zvolte).
 Ve výstupním souboru bude každý řetězec na samostatném řádku.

Na tuto otázku můžete odpovědět libovolně dlouhým textem. Odpověď bude vyhodnocena zkoušejícím ručně.*/
