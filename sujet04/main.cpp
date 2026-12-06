#include <iostream>
#include <string.h>
#include <ctype.h>
using namespace std;
#include "String.h"

const float TAUX = 0.1;

struct Compte{
    public:
        Compte(float montant = 0, float t = TAUX, String name ="");
        void versement(int versement){
            mont = mont + versement;
        };
        void interets(){
            mont = mont + mont * taux;
        };
        void afficher()const {
            cout<< "Propriétaire :";
            nom.afficher();
            cout << "Montant : "<< mont << "Taux :"<< taux<< endl;
        };

    private:
        String nom;
        float mont;
        float taux;
        Compte * suiv;
};

Compte::Compte(float montant, float t, String name) 
: nom(name), mont(montant), taux(t) {}

int main(){
    return 0;
}