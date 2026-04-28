#pragma once
#include "FormeSimple.h"
#include "FormeComposee.h"

using namespace std;

class Segment : public FormeSimple {
public:
    Vecteur2D A;
    Vecteur2D B;

    Segment(const Vecteur2D &a, const Vecteur2D &b,
            const ECouleur &couleur = ECouleur::BLACK,
            FormeComposee *parent = NULL)
        : FormeSimple(couleur, parent), A(a), B(b)
    {}

    // Un segment a un aire nul
    double aire() const { return 0; }

    void translater(const Vecteur2D &translation) {
        A += translation;
        B += translation;
    }

    void homothetie(const double &rapport, const Vecteur2D &pivot = Vecteur2D::Zero) {
        A = pivot + (A - pivot) * rapport;
        B = pivot + (B - pivot) * rapport;
    }

    void rotation(const double &angle, const Vecteur2D &pivot = Vecteur2D::Zero) {
        Matrice22 rot = Matrice22::depuisRotation(angle);
        A = pivot + rot * (A - pivot);
        B = pivot + rot * (B - pivot);
    }

    void dessiner(const VisiteurFramework *v) const;
    void sauvegarder(const VisiteurSauvegardeForme *v, ostream &f) const;

    Vecteur2D centroide() const {
        return Vecteur2D((A.X + B.X) / 2, (A.Y + B.Y) / 2);
    }

    operator string() const {
        ostringstream os;
        os << "Segment[A=" << A << ", B=" << B
           << ", Couleur=" << Couleur << "]";
        return os.str();
    }
};