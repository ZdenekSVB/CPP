#include <iostream> //#include <- klíčové slovo pro nahrání knihovny  <iostream> <- knihovna input/output stream

int main() { //hlavní metoda (při spuštění provede se jako první)
    std::string name=""; //std <- standard namespace obsahuje hlavní funkce (cin, cout, endl ....) string <- datový typ proměnné name která je nadefinováná jakožto prázdná("")
    int age; // int <- datový typ integer(pouze čísla od -2 147 483 648 do 2 147 483 648) s proměnnou age která byla pouze nadeklarována
    age=0; //definice proměnné age hodnotou 0
    std::cout << "What is your name? " << std::endl; //cout <- C(haracter) OUT(put) funkce pro výpis do konzole   << <- tzv. insertion operator(left shift)  "What is ..." <- string který se vypíše do konzole   endl <-END L(ine) funkce pro ukončení řádku
    std::cin >> name; //cin <- C(haracter) IN(put) >> <- right shift operátor vkládá vstup od uživatele do proměnné name
    std::cout << "What is your age? " << std::endl;
    std::cin >> age;

    if (age>=18){ //if <- klíčové slovo pro rozhodování (age>=18)<- podmínka která porovnává proměnnou age se statickým číslem(18) zda je větší nebo rovna 18 další porovnávací znaky jsou(> - větší než,< - menší než ,>= - větší nebo rovno,<= - menší nebo rovno,== - rovná se) { <- začátek bloku kódu který proběhne pokud je splněná podmínka
        std::cout << "You " + name + " are an adult who is " << age << " years old" << std::endl; //"You" + name <-mezi datovým typem string lze napsat + pro sečtení(spojení) stringů  << age << <- pro výpis jiného datového typu než string je zapotřebí použít left shift operátora před i za proměnnou(<<)
    }//} <- uzávěr bloku kódu podmínky
    else {//else <- klíčové slovo které spustí kód obsažený v jeho závorkách když neprojde skrz podmínku nad ním(if nebo else if)
        std::cout << "You " + name + " are an under-age who is " << age << " years old"<< std::endl;
    }
}
// Ahoj
