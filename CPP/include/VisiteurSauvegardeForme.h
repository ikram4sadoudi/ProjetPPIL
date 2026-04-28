#pragma once
#include <iostream>
using namespace std;

class Cercle;
class FormeComposee;
class Polygone;
class Segment;
class Triangle;

class VisiteurSauvegardeForme {
public:
    virtual ~VisiteurSauvegardeForme() {}

    virtual void visite(const Cercle *c, ostream &f) const = 0;
    virtual void visite(const FormeComposee *fc, ostream &f) const = 0;
    virtual void visite(const Polygone *p, ostream &f) const = 0;
    virtual void visite(const Segment *s, ostream &f) const = 0;
    virtual void visite(const Triangle *t, ostream &f) const = 0;
};