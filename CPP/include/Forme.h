#pragma once
#include <string>
#include <sstream>
#include <fstream>
#include <vector>
#include "Vecteur2D.h"
#include "Matrice22.h"

#define PI 3.141592

using namespace std;

// Predeclaration (pour eviter les inclusion circulaire)
class FormeComposee;
class VisiteurFramework;
class VisiteurSauvegardeForme;

class Forme {
public:
    // Les couleurs possible
    enum ECouleur {
        BLACK  = 0,
        BLUE   = 1,
        RED    = 2,
        GREEN  = 3,
        YELLOW = 4,
        CYAN   = 5
    };

private:
    FormeComposee *_parent = NULL;

protected:
    void Parent(FormeComposee *parent) {
        _parent = parent;
    }
    friend class FormeComposee;

public:
    ECouleur Couleur;

    // Constructeur
    Forme(const ECouleur &couleur, FormeComposee *parent = NULL)
        : Couleur(couleur), _parent(parent)
    {}

    // Destructeur virtuel oblg
    virtual ~Forme() {}

    FormeComposee* Parent() const {
        return _parent;
    }

    // Mthodes pures = a implementer dans chaque forme
    virtual double aire() const = 0;
    virtual void translater(const Vecteur2D &translation) = 0;
    virtual void homothetie(const double &rapport, const Vecteur2D &pivot = Vecteur2D::Zero) = 0;
    virtual void rotation(const double &angle, const Vecteur2D &pivot = Vecteur2D::Zero) = 0;
    virtual void dessiner(const VisiteurFramework *v) const = 0;
    virtual void sauvegarder(const VisiteurSauvegardeForme *v, ostream &f) const = 0;
    virtual Vecteur2D centroide() const = 0;
    static int charger(ifstream &f, vector<Forme*> &out);

    // Conversion en string
    virtual operator string() const {
        ostringstream os;
        os << "Forme[Couleur=" << Couleur << "]";
        return os.str();
    }

    friend ostream& operator<<(ostream& s, const Forme &f) {
        return s << (string)f;
    }
};