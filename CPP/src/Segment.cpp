#include "Segment.h"
#include "VisiteurFramework.h"
#include "VisiteurSauvegardeForme.h"

void Segment::dessiner(const VisiteurFramework *v) const {
    v->visite(this);
}

void Segment::sauvegarder(const VisiteurSauvegardeForme *v, ostream &f) const {
    v->visite(this, f);
}