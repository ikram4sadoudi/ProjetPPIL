#pragma once
#include <sstream>
#include <vector>
#include "ChargeurCOR.h"
#include "Polygone.h"

using namespace std;

class ChargeurPolygone : public ChargeurCOR {
public:
    ChargeurPolygone(ChargeurCOR *next = NULL) : ChargeurCOR(next) {}

    Forme* charger1(const string &ligne, stack<FormeComposee*> &pileFC) const {
        istringstream iss(ligne);
        string type;
        iss >> type;

        if (type != "POLYGONE") return NULL;

        int nbPoints;
        iss >> nbPoints;

        vector<Vecteur2D> points;
        for (int i = 0; i < nbPoints; i++) {
            double x, y;
            iss >> x >> y;
            points.push_back(Vecteur2D(x, y));
        }

        int couleur;
        iss >> couleur;

        return new Polygone(points, (Forme::ECouleur)couleur);
    }
};