#include <iostream>
#include "Point.hpp"
using namespace std;

int main() {

    Point p1;
    Point p2(2.5, 7.0);

    cout << "Points initiaux :" << endl;
    cout << "p1 = "; p1.afficher(); cout << endl;
    cout << "p2 = "; p2.afficher(); cout << endl;


    Point p3;
    p3.saisir();
    cout << "Vous avez saisi : "; p3.afficher(); cout << endl;


    Point a(1, 2), b(3, 4);
    Point c = a + b;
    Point d = a - b;
    cout << "a + b = "; c.afficher();
    cout << endl;
    cout << " a - b = "; d.afficher();
    cout << endl;


    Point e(1,2), f(1,2), g(2,1);
    cout << "(e == f) : " << (e == f) << endl;
    cout << "(e == g) : " << (e == g) << endl;


    Point h(9,9);
    Point i(1,2);
    i = h;
    cout << "Après i = h : "; i.afficher(); cout << endl;

    i = i;
    cout << "Après i = i : "; i.afficher(); cout << endl;

    return 0;
}
