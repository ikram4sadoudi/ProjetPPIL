#pragma once
#include <sstream>
#include "ChargeurCOR.h"
#include "Triangle.h"

using namespace std;

class ChargeurTriangle : public ChargeurCOR {
public:
    ChargeurTriangle(ChargeurCOR *next = NULL) : ChargeurCOR(next) {}

    Forme* charger1(const string &ligne, stack<FormeComposee*> &pileFC) const {
        istringstream iss(ligne);
        string type;
        iss >> type;

        if (type != "TRIANGLE") return NULL;

        double ax, ay, bx, by, cx, cy;
        int couleur;
        iss >> ax >> ay >> bx >> by >> cx >> cy >> couleur;

        return new Triangle(
            Vecteur2D(ax, ay),
            Vecteur2D(bx, by),
            Vecteur2D(cx, cy),
            (Forme::ECouleur)couleur
        );
    }
};