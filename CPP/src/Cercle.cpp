#include "Cercle.h"
#include "VisiteurFramework.h"
#include "VisiteurSauvegardeForme.h"

void Cercle::dessiner(const VisiteurFramework *v) const {
    v->visite(this);
}

void Cercle::sauvegarder(const VisiteurSauvegardeForme *v, ostream &f) const {
    v->visite(this, f);
}