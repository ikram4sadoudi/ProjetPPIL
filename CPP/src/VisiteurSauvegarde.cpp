#include "VisiteurSauvegarde.h"
#include "Cercle.h"
#include "FormeComposee.h"
#include "Polygone.h"
#include "Segment.h"
#include "Triangle.h"

//sauvgarde
void VisiteurSauvegarde::visite(const Segment *s, ostream &f) const {
    f << "SEGMENT "
      << s->A.X << " " << s->A.Y << " "
      << s->B.X << " " << s->B.Y << " "
      << s->Couleur << "\n";
}

void VisiteurSauvegarde::visite(const Cercle *c, ostream &f) const {
    f << "CERCLE "
      << c->Centre.X << " " << c->Centre.Y << " "
      << c->Rayon() << " "
      << c->Couleur << "\n";
}

void VisiteurSauvegarde::visite(const Triangle *t, ostream &f) const {
    f << "TRIANGLE "
      << t->A.X << " " << t->A.Y << " "
      << t->B.X << " " << t->B.Y << " "
      << t->C.X << " " << t->C.Y << " "
      << t->Couleur << "\n";
}

void VisiteurSauvegarde::visite(const Polygone *p, ostream &f) const {
    f << "POLYGONE " << p->Points.size() << " ";
    for (const Vecteur2D &pt : p->Points)
        f << pt.X << " " << pt.Y << " ";
    f << p->Couleur << "\n";
}

void VisiteurSauvegarde::visite(const FormeComposee *fc, ostream &f) const {
    f << "GROUPE " << fc->size() << " " << fc->Couleur << "\n";
    for (const Forme *forme : fc->formes())
        forme->sauvegarder(this, f);
}