#include "Forme.h"
#include "Segment.h"
#include "Cercle.h"
#include "Triangle.h"
#include "Polygone.h"
#include "FormeComposee.h"
#include "VisiteurSauvegarde.h"
#include <fstream>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    // relire  le fichier sauvegarde deja avant
    ifstream fichier("test_sauvegarde.txt");
    if (!fichier.is_open()) {
        cout << "Erreur : fichier introuvable !" << endl;
        return 1;
    }

    vector<Forme*> formes;
    int nb = Forme::charger(fichier, formes);
    fichier.close();

    cout << nb << " formes chargees :" << endl;
    for (Forme *f : formes) {
        cout << (string)(*f) << endl;
        cout << "Aire = " << f->aire() << endl;
    }

    // liberer la memoire 
    for (Forme *f : formes)
        delete f;

    return 0;
}