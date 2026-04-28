#include "Segment.h"
#include "Cercle.h"
#include "Triangle.h"
#include "Polygone.h"
#include "FormeComposee.h"
#include "VisiteurSauvegarde.h"
#include <fstream>
#include <iostream>
using namespace std;

int main() {
    // Creer les formes 
    VisiteurSauvegarde vs;
    ofstream fichier("test_sauvegarde.txt");

    Segment s(Vecteur2D(0,0), Vecteur2D(3,4), Forme::RED);
    Cercle c(Vecteur2D(5,5), 10, Forme::BLUE);
    Triangle t(Vecteur2D(0,0), Vecteur2D(4,0), Vecteur2D(0,3), Forme::GREEN);

    vector<Vecteur2D> pts = {
        Vecteur2D(0,0), Vecteur2D(2,0),
        Vecteur2D(2,2), Vecteur2D(0,2)
    };
    Polygone p(pts, Forme::CYAN);

    // le groupes
    FormeComposee groupe(Forme::YELLOW);
    groupe.ajouter(new Segment(Vecteur2D(1,1), Vecteur2D(2,2)));
    groupe.ajouter(new Cercle(Vecteur2D(3,3), 5));

    // la ssauvegarde
    s.sauvegarder(&vs, fichier);
    c.sauvegarder(&vs, fichier);
    t.sauvegarder(&vs, fichier);
    p.sauvegarder(&vs, fichier);
    groupe.sauvegarder(&vs, fichier);

    fichier.close();
    cout << "Sauvegarde OK ! Verifie test_sauvegarde.txt" << endl;

    return 0;
}