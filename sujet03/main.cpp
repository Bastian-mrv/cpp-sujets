#include <iostream>
#include <cmath>//oubli
using namespace std;

struct Point
{
    public :
        Point(int x0, int y0);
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

int main(){
    Point p1(1, 2);
    Point p2(3, 4);
    p1.afficher();
    p2.afficher();
    cout << "Distance entre les deux points : " << p1.distance(p2) << endl;
    return 0;
}
