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

int main(){
    Date d1(1, 7, 2005);
    d1.afficher();

    Date d2(3, 9, 2007);
    d2.afficher();

    d1.identique(d2) ? cout << "Les deux dates sont identiques" << endl : cout << "Les deux dates sont differentes" << endl;
    d1.identique(d1, 1, 7, 2005) ? cout << "Les deux dates sont identiques" << endl : cout << "Les deux dates sont differentes" << endl;

}