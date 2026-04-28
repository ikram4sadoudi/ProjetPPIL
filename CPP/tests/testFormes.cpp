#include "Vecteur2D.h"
#include "Segment.h"
#include "Cercle.h"
#include "Triangle.h"
#include "Polygone.h"
#include "FormeComposee.h"
#include <iostream>
using namespace std;

int main() {
    // Tester le segment
    Segment s(Vecteur2D(0,0), Vecteur2D(3,4));
    cout << s << endl;
    cout << "Aire segment = " << s.aire() << endl;

    // Tester le ccercle
    Cercle c(Vecteur2D(0,0), 5);
    cout << c << endl;
    cout << "Aire cercle = " << c.aire() << endl;

    // Tester le triangle
    Triangle t(Vecteur2D(0,0), Vecteur2D(4,0), Vecteur2D(0,3));
    cout << t << endl;
    cout << "Aire triangle = " << t.aire() << endl;

    // Tester Polygone , ca sera un carre 
    vector<Vecteur2D> pts = {
        Vecteur2D(0,0), Vecteur2D(2,0),
        Vecteur2D(2,2), Vecteur2D(0,2)
    };
    Polygone p(pts);
    cout << p << endl;
    cout << "Aire polygone = " << p.aire() << endl;

    // Tester FormeComposee
    FormeComposee groupe;
    groupe.ajouter(new Segment(Vecteur2D(0,0), Vecteur2D(1,1)));
    groupe.ajouter(new Cercle(Vecteur2D(5,5), 2));
    cout << groupe << endl;
    cout << "Aire groupe = " << groupe.aire() << endl;

    // Tester la trranslation
    s.translater(Vecteur2D(1,1));
    cout << "Apres translation : " << s << endl;

    // Tester  la retation
    Segment s2(Vecteur2D(1,0), Vecteur2D(2,0));
    s2.rotation(PI/2); 
    cout << "Apres rotation 90deg : " << s2 << endl;

    return 0;
}