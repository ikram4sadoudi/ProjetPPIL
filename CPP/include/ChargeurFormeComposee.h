#pragma once
#include <sstream>
#include "ChargeurCOR.h"
#include "FormeComposee.h"

using namespace std;

class ChargeurFormeComposee : public ChargeurCOR {
public:
    ChargeurFormeComposee(ChargeurCOR *next = NULL) : ChargeurCOR(next) {}

    Forme* charger1(const string &ligne, stack<FormeComposee*> &pileFC) const {
        istringstream iss(ligne);
        string type;
        iss >> type;

        if (type != "GROUPE") return NULL;

        int nbFormes, couleur;
        int nb;
        iss >> nbFormes >> couleur;

        FormeComposee *fc = new FormeComposee((Forme::ECouleur)couleur);
        // On empile le groupe pour que les forme suivantes s ajoutent
        pileFC.push(fc);

        return fc;
    }
};