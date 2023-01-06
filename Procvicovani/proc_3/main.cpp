#include <iostream>
#include <fstream>
using namespace std;

struct slovo{
    string znaky;
    slovo* dalsi;
};
void nactiZeSouboru(slovo* &veta,string cesta){
    ifstream vstup(cesta);
    slovo* pom;
    if(vstup.is_open()){
        pom = new slovo;
        veta=pom;
        vstup>>pom->znaky;
        while(!vstup.eof()){
        pom->dalsi = new slovo;
        pom = pom->dalsi;
        vstup>>pom->znaky;
    }
    }
    else{
        cout<<"ERR";
    }
}
void vypisVetu(slovo* &veta){
    while(veta!=NULL){
        cout<<veta->znaky;
        veta=veta->dalsi;
    }
}

int main() {
    slovo* veta = new slovo;
    nactiZeSouboru(veta,"slova.txt");
    vypisVetu(veta);
    return 0;
}
