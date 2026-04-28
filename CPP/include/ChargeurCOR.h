#pragma once
#include <stack>
#include "Chargeur.h"
#include "FormeComposee.h"

using namespace std;

class ChargeurCOR : public Chargeur {
private:
    ChargeurCOR *_next = NULL;

public:
    ChargeurCOR(ChargeurCOR *next = NULL) : _next(next) {}

    virtual ~ChargeurCOR() {
        delete _next;
    }

    // mthd principale  essaie de charger, snn passer au suivant
    Forme* charger(const string &ligne, stack<FormeComposee*> &pileFC) const {
        Forme* f = charger1(ligne, pileFC);
        if (f != NULL) return f;
        if (_next != NULL) return _next->charger(ligne, pileFC);
        return NULL;
    }

    // Chaque maillon implemente cette methode
    virtual Forme* charger1(const string &ligne, stack<FormeComposee*> &pileFC) const = 0;
};