#include "Polygone.h"
#include "VisiteurFramework.h"
#include "VisiteurSauvegardeForme.h"

void Polygone::dessiner(const VisiteurFramework *v) const {
    v->visite(this);
}

void Polygone::sauvegarder(const VisiteurSauvegardeForme *v, ostream &f) const {
    v->visite(this, f);
}