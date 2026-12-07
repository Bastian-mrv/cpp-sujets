#include <iostream>
#include <string.h>
#include <ctype.h>
using namespace std;
#include "String.h"

const float TAUX = 0.1;

class Compte{
    public:
        Compte(float montant = 0, float t = TAUX, String name = "");
        ~Compte();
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
        void afficher_liste() const{
            Compte *cour = tete;
            while(cour != nullptr){
                cour->afficher();
                cour = cour->suiv;
            }
        };
    private:
        String nom;
        float mont;
        float taux;
        Compte * suiv;
        static Compte *tete;     // static
};

Compte* Compte::tete = nullptr;  // définition hors de la classe

Compte::Compte(float montant, float t, String name)
: nom(name), mont(montant), taux(t), suiv(nullptr) {
    if(tete == nullptr){
        tete = this;               // premier compte
    } else {
        Compte *courant = tete;
        while(courant->suiv != nullptr){
            courant = courant->suiv;   // ton while, corrigé : on avance
        }
        courant->suiv = this;          // ajout à la fin
    }
}

Compte :: ~Compte(){
    Compte* prec = 0;
    Compte* compte = tete;
    while (compte != this) {    // inchangé
        prec = compte; 
        compte = compte->suiv;
    }
    if (prec != 0)
        prec->suiv = compte->suiv;
    else
        tete = compte->suiv;
}


int main(){
    Compte c1(1000, 0.1, "Alice");
    Compte c2(2000, 0.1, "Bob");
    c1.afficher();
    c1.versement(500);
    c1.interets();
    c1.afficher();
    c2.afficher();
    c1.afficher_liste();    // Alice puis Bob
    return 0;
}