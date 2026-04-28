#pragma once
#include "VisiteurSauvegardeForme.h"

class VisiteurSauvegarde : public VisiteurSauvegardeForme {
public:
    VisiteurSauvegarde() {}

    void visite(const Cercle *c, ostream &f) const;
    void visite(const FormeComposee *fc, ostream &f) const;
    void visite(const Polygone *p, ostream &f) const;
    void visite(const Segment *s, ostream &f) const;
    void visite(const Triangle *t, ostream &f) const;
};