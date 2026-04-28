#pragma once
#include <sstream>
#include "ChargeurCOR.h"
#include "Segment.h"

using namespace std;

class ChargeurSegment : public ChargeurCOR {
public:
    ChargeurSegment(ChargeurCOR *next = NULL) : ChargeurCOR(next) {}

    Forme* charger1(const string &ligne, stack<FormeComposee*> &pileFC) const {
        istringstream iss(ligne);
        string type;
        iss >> type;

        if (type != "SEGMENT") return NULL;

        double ax, ay, bx, by;
        int couleur;
        iss >> ax >> ay >> bx >> by >> couleur;

        return new Segment(
            Vecteur2D(ax, ay),
            Vecteur2D(bx, by),
            (Forme::ECouleur)couleur
        );
    }
};