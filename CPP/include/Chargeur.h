#pragma once
#include <string>
#include <stack>
#include "Forme.h"
#include "FormeComposee.h"

using namespace std;

class Chargeur {
public:
    virtual ~Chargeur() {}
    virtual Forme* charger(const string &ligne, stack<FormeComposee*> &pileFC) const = 0;
};