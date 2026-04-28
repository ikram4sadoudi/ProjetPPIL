#pragma once
#include <sstream>
#include "ChargeurCOR.h"
#include "Cercle.h"

using namespace std;

class ChargeurCercle : public ChargeurCOR {
public:
    ChargeurCercle(ChargeurCOR *next = NULL) : ChargeurCOR(next) {}

    Forme* charger1(const string &ligne, stack<FormeComposee*> &pileFC) const {
        istringstream iss(ligne);
        string type;
        iss >> type;

        if (type != "CERCLE") return NULL;

        double cx, cy, rayon;
        int couleur;
        iss >> cx >> cy >> rayon >> couleur;

        return new Cercle(
            Vecteur2D(cx, cy),
            rayon,
            (Forme::ECouleur)couleur
        );
    }
};