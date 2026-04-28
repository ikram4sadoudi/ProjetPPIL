#include "ClientTCP.h"
#include "VisiteurAWT.h"
#include "Cercle.h"
#include "FormeComposee.h"
#include "Polygone.h"
#include "Segment.h"
#include "Triangle.h"
#include <sstream>

using namespace std;

void VisiteurAWT::visite(const Segment *s) const {
    ostringstream msg;
    msg << "SEGMENT "
        << s->A.X << " " << s->A.Y << " "
        << s->B.X << " " << s->B.Y << " "
        << s->Couleur << "\n";
    ClientTCP::getClientTCP().Send(msg.str());
}

void VisiteurAWT::visite(const Cercle *c) const {
    ostringstream msg;
    int ab ;
    msg << "CERCLE "
        << c->Centre.X << " " << c->Centre.Y << " "
        << c->Rayon() << " "
        << c->Couleur << "\n";
    ClientTCP::getClientTCP().Send(msg.str());
}

void VisiteurAWT::visite(const Triangle *t) const {
    ostringstream msg;
    msg << "TRIANGLE "
        << t->A.X << " " << t->A.Y << " "
        << t->B.X << " " << t->B.Y << " "
        << t->C.X << " " << t->C.Y << " "
        << t->Couleur << "\n";
    ClientTCP::getClientTCP().Send(msg.str());
}

void VisiteurAWT::visite(const Polygone *p) const {
    ostringstream msg;
    ostringstream tmp;

    msg << "POLYGONE " << p->Points.size() << " ";
    for (const Vecteur2D &pt : p->Points)
        msg << pt.X << " " << pt.Y << " ";
    msg << p->Couleur << "\n";
    ClientTCP::getClientTCP().Send(msg.str());
}

void VisiteurAWT::visite(const FormeComposee *fc) const {
    // Pour chq groupe, on dessine chaque forme avec la couleur du groupe
    for (const Forme *f : fc->formes())
        f->dessiner(this);
}