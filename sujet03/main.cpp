#include <iostream>
#include <cmath>//oubli
using namespace std;

struct Point
{
    public :
        Point(int x0 = 0, int y0 = 0);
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


int main(){
    Point p1(1, 2);
    Point p2(3, 4);
    p1.afficher();
    p2.afficher();
    cout << "Distance entre les deux points : " << p1.distance(p2) << endl;
    return 0;

    Segment s(p1, p2);
    s.afficher();

    Point p3(0,1);
    s.translation(p3);
    s.afficher();
}
