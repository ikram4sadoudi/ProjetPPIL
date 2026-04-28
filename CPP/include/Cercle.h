#pragma once
#include "FormeSimple.h"
#include "FormeComposee.h"

using namespace std;

class Cercle : public FormeSimple {
private:
    double _rayon;

public:
    Vecteur2D Centre;

    Cercle(const Vecteur2D &centre, const double &rayon,
           const ECouleur &couleur = ECouleur::BLACK,
           FormeComposee *parent = NULL)
        : FormeSimple(couleur, parent), Centre(centre), _rayon(rayon)
    {}

    // Getter rayon toujours +
    double Rayon() const { return _rayon; }

    double aire() const {
        return PI * _rayon * _rayon;
    }

    void translater(const Vecteur2D &translation) {
        Centre += translation;
    }

    void homothetie(const double &rapport, const Vecteur2D &pivot = Vecteur2D::Zero) {
        Centre = pivot + (Centre - pivot) * rapport;
        _rayon *= rapport;
    }

    void rotation(const double &angle, const Vecteur2D &pivot = Vecteur2D::Zero) {
        Matrice22 rot = Matrice22::depuisRotation(angle);
        Centre = pivot + rot * (Centre - pivot);
        // rayon ne change pas lors d une rotation
    }

    void dessiner(const VisiteurFramework *v) const;
    void sauvegarder(const VisiteurSauvegardeForme *v, ostream &f) const;

    Vecteur2D centroide() const {
        return Centre;
    }

    operator string() const {
        ostringstream os;
        os << "Cercle[Centre=" << Centre
           << ", Rayon=" << _rayon
           << ", Couleur=" << Couleur << "]";
        return os.str();
    }
};