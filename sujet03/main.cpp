#include <iostream>
#include <cmath>//oubli
using namespace std;

struct Point
{
    public :
        Point(int x0 = 0, int y0 = 0);
//Les données membres sont construites avant le corps du constructeur. 
//Si un attribut/donnée membre n'a pas de constructeur par défaut, 
//il faut obligatoirement l'initialiser dans la liste : attribut(valeur).
        float getX() const{
            return x;
        };
        float getY() const{
            return y;
        };
        void setX(float nouveauX) {
            x = nouveauX;
        };
        void setY(float nouveauY){
            y = nouveauY;
        };
        void afficher() const{
            cout << "X :"<< x <<"Y :"<< y << endl;
        };
        bool egalite(const Point &p) const{
            if (x == p.x && y == p.y){
                return true;
            }
            return false;
        };
        float distance(const Point &p){
            return sqrt(pow((p.x - x), 2) + pow((p.y - y), 2));
        };
    private :
        float x, y;
};

Point::Point(int x0, int y0){
    x = x0;
    y = y0;
}

struct Segment{
    public :
        Segment(Point &p1, Point &p2);
        void afficher() const{
            cout << "origine : ";
            origine.afficher();
            cout << "extremite : ";
            extremite.afficher();
        };
        void translation(Point &nw_origin);

    private :
        Point origine, extremite;
};

Segment::Segment(Point &p1, Point &p2){
    origine = p1;
    extremite = p2;
}

void Segment::translation(Point &nw_origin){
    float translat_x= origine.getX() - nw_origin.getX();
    float translat_y= origine.getY() - nw_origin.getY();

    origine = nw_origin;
    extremite.setX(extremite.getX() + translat_x);
    extremite.setY(extremite.getY() + translat_y);
};


struct Polygone{
    public: 
        Polygone(int n, Point *points);
        ~Polygone();
        void afficher() const{
            for(int i = 0; i<nb_pt_extrem; i++){
                pts[i].afficher();
            }
        };
        int perimetre();
        Polygone enveloppeConvexe() const;
        Point pointGauche() const;
        Point pointAutreQue(const Point& pt) const;

    private:
        int nb_pt_extrem;
        Point* pts;//dynamique sans new
};

Polygone::Polygone(int n, Point *points) : nb_pt_extrem(n) {
    pts = new Point[n];//à retenir
    for(int i = 0; i < n; i++){
        pts[i] = points[i];       
    }
}

Polygone ::~Polygone(){
    nb_pt_extrem = 0;
    delete [] pts;
}

int Polygone ::perimetre(){
    int perim = 0;
    for(int i =1; i<nb_pt_extrem; i++){
        perim += pts[i-1].distance(pts[i]);
    }
    return perim;
}


Polygone Polygone::enveloppeConvexe() const
{
    Point* R = new Point[nb_pt_extrem];
    int nbR = 0;

    Point p0 = pointGauche();

    Point p = p0;
    do {
        R[nbR++] = p;
        Point q = pointAutreQue(p);
        for (int i = 0; i < nb_pt_extrem; i++) {
            Point u = pts[i];
            float xp = p.getX(), yp = p.getY(),
                  xq = q.getX(), yq = q.getY(),
                  xu = u.getX(), yu = u.getY();
            if ((xq - xp) * (yu - yp) - (xu - xp) * (yq -yp ) < 0)
                q = u;
        }
        p = q;
    } while(!p.egalite(p0));

    Polygone enveloppe(nbR, R);
    delete [] R;
    return enveloppe;
}

Point Polygone::pointGauche() const
{
    Point ptGauche = pts[0];

    for (int i = 1; i < nb_pt_extrem;i++) {
        Point p  = pts[i];
        if (p.getX() < ptGauche.getX()
            || (p.getX() == ptGauche.getX() && p.getY() > ptGauche.getY()))
            ptGauche = p;
    }

    return ptGauche;
}

Point Polygone::pointAutreQue(const Point& pt) const
{
    if (pts[0].egalite(pt))
        return pts[1];
    else
        return pts[0];
}


int main(){
    Point p1(1, 2);
    Point p2(3, 4);
    p1.afficher();
    p2.afficher();
    cout << "Distance entre les deux points : " << p1.distance(p2) << endl;

    Segment s(p1, p2);
    s.afficher();

    Point p3(0,1);
    s.translation(p3);
    s.afficher();
    
    Point tab[4] = {Point(0,0), Point(0,4), Point(2,2), Point(4,2)};
    Polygone p(4, tab);
    p.afficher();
    cout << "Perimetre : " << p.perimetre() << endl;

    return 0;
}
