#include <iostream>

using namespace std;

int main(){
int cislo = 0;
int pin = 0;
int castka,sto,petset,tisic,dvatisice,pettisic;

cout << "Vitejte v Bankomatu "<<endl;

    while (cislo == 0 ) {
z:
        cout << "Zadejte cislo karty (1-6): ";
        cin >> cislo;
        cislo = cislo / 100000;
        while ( cislo >= 10 ){
            goto z;
        }


}

    while (pin == 0 ) {
y:
    cout << "Zadejte pin karty (1-4): ";
    cin >> pin;
    pin = pin / 1000;
        while ( pin >= 10 ){
            goto y;
        }

    }

int projdi;
while (projdi != 0 && castka>=24000 ) {


    cout << "Zadejte castku (Bankomat vydava bankovky 100,500,1000,2000,5000kc): ";
    cin >>castka;

projdi = castka % 100;


}


int vysledek,vysledek1,vysledek2,vysledek3,vysledek4;

pettisic = castka / 5000;

    vysledek = castka - pettisic*5000;

dvatisice = vysledek / 2000;

    vysledek1 = vysledek - dvatisice*2000;

tisic = vysledek1 / 1000;

    vysledek2 = vysledek1 - tisic*1000;

petset = vysledek2 / 500;

    vysledek3 = vysledek2 - petset*500 ;

sto = vysledek3 / 100;

    vysledek4 = vysledek3 - sto*100;

    cout << "100kc - "<<sto<<" krat";
    cout << "\n500kc - "<<petset<<" krat";
    cout << "\n1000kc - "<<tisic<<" krat";
    cout << "\n2000kc - "<<dvatisice<<" krat";
    cout << "\n5000kc - "<<pettisic<<" krat";


return 0;
}
