#include <iostream>
using namespace std;

const int ANNEE_DE_BASE = 2005;

struct Date{
    public:
        Date(int jour = 1, int mois = 7, int annee = ANNEE_DE_BASE);
        void afficher() const;
        bool identique(Date &d) const;
        bool identique(Date &d, int j, int m, int a) const;

    private:
        int jour, mois, annee;
};

struct ListesDates{
    int nbdates;
    Date* dat; 

};

Date::Date(int jour, int mois, int annee){
    this->jour = jour;
    this->mois = mois;
    this->annee = annee;
};


void Date ::afficher() const {
    cout << "Jour :"<< jour<<" Mois :"<< mois<<" Annee :"<< annee <<endl;
}

bool Date::identique(Date &d) const{
    if (jour == d.jour && mois == d.mois && annee == d.annee)
    {
        return true;
    }
    return false;
}

bool Date::identique(Date &d, int j, int m, int a) const{
    if (j == d.jour && m == d.mois && a == d.annee)
    {
        return true;
    }
    return false;
}


ListesDates Initialisation_date(int nbdates){
    ListesDates liste;
    liste.nbdates = nbdates;
    liste.dat = new Date[nbdates];

    for(int i = 0; i<nbdates; i++){
        liste.dat[i] = Date(1,1,ANNEE_DE_BASE);
    }

    return liste;
}

void afficher_liste(ListesDates &l) {
    for(int i = 0; i < l.nbdates; i++){
        l.dat[i].afficher();
    }
}

void modif_date(ListesDates &l, int position){
    int j, m, a;
    cout<<"Entrez la date"<<endl;
    cin >> j >> m >> a;
    l.dat[position] = Date(j,m,a); 
}

void suppr(ListesDates &l){
    l.nbdates = 0;
    delete [] l.dat;
}

int main(){
    Date d1(1, 7, 2005);
    d1.afficher();

    Date d2(3, 9, 2007);
    d2.afficher();

    d1.identique(d2) ? cout << "Les deux dates sont identiques" << endl : cout << "Les deux dates sont differentes" << endl;
    d1.identique(d1, 1, 7, 2005) ? cout << "Les deux dates sont identiques" << endl : cout << "Les deux dates sont differentes" << endl;

    ListesDates liste = Initialisation_date(3);
    afficher_liste(liste);
    modif_date(liste, 2);
    afficher_liste(liste);
    suppr(liste);
    afficher_liste(liste);

    return 0;
}