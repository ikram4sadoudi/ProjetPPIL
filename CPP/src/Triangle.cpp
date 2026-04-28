#include "Triangle.h"
#include "VisiteurFramework.h"
#include "VisiteurSauvegardeForme.h"

void Triangle::dessiner(const VisiteurFramework *v) const {
    v->visite(this);
}

void Triangle::sauvegarder(const VisiteurSauvegardeForme *v, ostream &f) const {
    v->visite(this, f);
}