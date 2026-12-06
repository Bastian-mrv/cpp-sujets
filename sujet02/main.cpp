#include <iostream>
using namespace std;

const int TAILLE =5;

struct Ensemble{
    public :
        Ensemble();
        bool contient(int x) const{
            for(int i = 0; i<TAILLE; i++){
                if(tableau[i] == x){
                    return true;}
            }
            return false;
        };
        void ajouter(int x){
            if (nbEntiers < TAILLE) {
                if (!contient(x)) {
                    tableau[nbEntiers] = x;
                    nbEntiers++;
                    }
            }
        };
        void suppr_entier(int n){
            for(int i = 0; i<TAILLE; i++){
                if(tableau[i] == n){
                    tableau[i] = -1;
                    nbEntiers--;
                }
            }
        };
        bool appartenance(int n);
        void afficher() const{
            for(int i = 0; i<nbEntiers; i++){
                cout <<tableau[i]<<endl;
            }
        };
        bool egalite(const Ensemble &e);
        Ensemble intersection(const Ensemble &e);
        Ensemble nb_premiers();
    private :
        int tableau[TAILLE];
        int nbEntiers;
};

Ensemble::Ensemble() : nbEntiers(0) {
    for(int i = 0; i < TAILLE; i++){
        tableau[i] = -1;   // -1 = case vide
    }
}

bool Ensemble::appartenance(int n){
    for(int i = 0; i<TAILLE; i++){
        if(tableau[i] == n){
            return true;
        }
    }
    return false;
}

bool Ensemble::egalite(const Ensemble &e){
    if(nbEntiers != e.nbEntiers) return false;//oubli
    for(int i = 0; i < nbEntiers; i++){
        if(!e.contient(tableau[i])) return false;
    }
    return true;
}

Ensemble Ensemble::intersection(const Ensemble &e){//test d'égalité et pas d'appartenance   
    Ensemble inter;
    for(int i = 0; i < nbEntiers; i++){
        if(e.contient(tableau[i])){
            inter.ajouter(tableau[i]);
        }
    }
    return inter;
}

Ensemble Ensemble::nb_premiers(){
    int liste_premier[11] = {1,2,3,5,7,11,13,17,19,23,29};//accolade pas crochets
    Ensemble premiers;
    for(int i = 0; i < 10; i++){
        if(contient(liste_premier[i])){
            premiers.ajouter(liste_premier[i]);
        }
    }
    return premiers;
}


int main() {
    Ensemble e1;
    e1.ajouter(1);
    e1.ajouter(2);
    e1.ajouter(3);
    e1.ajouter(4);

    e1.afficher();
    e1.suppr_entier(2);
    e1.afficher();

    e1.appartenance(2) ? cout << "L'entier appartient à l'ensemble" << endl : cout << "L'entier n'appartient pas à l'ensemble" << endl;
    
    Ensemble e2;
    e2.ajouter(1);
    e2.ajouter(2);

    e1.egalite(e2) ? cout << "Les deux ensembles sont identiques" << endl : cout << "Les deux ensembles sont differentes" << endl;
    e1.intersection(e2).afficher();

    e1.nb_premiers().afficher();

    return 0;
}