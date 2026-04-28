#pragma once
#include <string>
#include <sstream>
#include "Forme.h"

using namespace std;

// Segment, Cercle, Triangle, Polygone héritent de celle-ci
class FormeSimple : public Forme {  //Classe abstraite
public:
    FormeSimple(const ECouleur &couleur, FormeComposee *parent = NULL)
        : Forme(couleur, parent)
    {}

    operator string() const {
        ostringstream os;
        os << "FormeSimple[" << Forme::operator string() << "]";
        return os.str();
    }
};