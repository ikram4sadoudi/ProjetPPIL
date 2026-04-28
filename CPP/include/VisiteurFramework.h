#pragma once

// Predeclarationss
class Cercle;
class FormeComposee;
class Polygone;
class Segment;
class Triangle;

class VisiteurFramework {
public:
    virtual ~VisiteurFramework() {}

    virtual void visite(const Cercle *c) const = 0;
    virtual void visite(const FormeComposee *fc) const = 0;
    virtual void visite(const Polygone *p) const = 0;
    virtual void visite(const Segment *s) const = 0;
    virtual void visite(const Triangle *t) const = 0;
};