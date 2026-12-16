#include <iostream>

using namespace std;

class Igrica{
public:
    string naziv;
    int godinaIzdanja;
    bool multiplayer;
    string developer;
    string drzavaDevelopera;
    double cijena;
    string vrsta;
    double velicinaGB;
    int dobnaGranica;
    string gameEngine;

    void ispisDetalja(){
        cout << endl;
        cout << "Igrica: " << naziv << ", podrzava multiplayer: " << multiplayer << endl;
    }

    void detaljnijiDetalji(){
    cout << "Developer: " << developer << ", iz drzave: " << drzavaDevelopera << ", godina izdanja: " << godinaIzdanja << endl;
    cout << "Dobna granica: " << dobnaGranica << ", cijena igrice : " << cijena << endl;
    }

    void godinaAzuriranja(int godinaUpdatea) {
    godinaIzdanja=godinaUpdatea;
    }

};



int main()
{
    Igrica rocketLeague;

    rocketLeague.naziv = "Rocket League";
    rocketLeague.multiplayer = true;
    rocketLeague.developer = "Psyonix";
    rocketLeague.drzavaDevelopera = "SAD";
    rocketLeague.godinaIzdanja = 2015;
    rocketLeague.cijena = 0;
    rocketLeague.vrsta = "Nogomet autima";
    rocketLeague.velicinaGB = 20;
    rocketLeague.dobnaGranica = 3;
    rocketLeague.gameEngine = "Unreal engine 3";

    rocketLeague.ispisDetalja();
    rocketLeague.detaljnijiDetalji();
    rocketLeague.godinaAzuriranja(2026);
    rocketLeague.detaljnijiDetalji();

    return 0;
}
