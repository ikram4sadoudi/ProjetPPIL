#pragma once
#include "FormeSimple.h"
#include "FormeComposee.h"

using namespace std;

class Triangle : public FormeSimple {
public:
    Vecteur2D A;
    Vecteur2D B;
    Vecteur2D C;

    Triangle(const Vecteur2D &a, const Vecteur2D &b, const Vecteur2D &c,
             const ECouleur &couleur = ECouleur::BLACK,
             FormeComposee *parent = NULL)
        : FormeSimple(couleur, parent), A(a), B(b), C(c)
    {}

    // Air selon la formule du determinant
    double aire() const {
        return 0.5 * abs((B - A).Det(C - A));
    }

    void translater(const Vecteur2D &translation) {
        A += translation;
        B += translation;
        C += translation;
    }

    void homothetie(const double &rapport, const Vecteur2D &pivot = Vecteur2D::Zero) {
        A = pivot + (A - pivot) * rapport;
        B = pivot + (B - pivot) * rapport;
        C = pivot + (C - pivot) * rapport;
    }

    void rotation(const double &angle, const Vecteur2D &pivot = Vecteur2D::Zero) {
        Matrice22 rot = Matrice22::depuisRotation(angle);
        A = pivot + rot * (A - pivot);
        B = pivot + rot * (B - pivot);
        C = pivot + rot * (C - pivot);
    }

    void dessiner(const VisiteurFramework *v) const;
    void sauvegarder(const VisiteurSauvegardeForme *v, ostream &f) const;

    Vecteur2D centroide() const {
        return Vecteur2D(
            (A.X + B.X + C.X) / 3,
            (A.Y + B.Y + C.Y) / 3
        );
    }

    operator string() const {
        ostringstream os;
        os << "Triangle[A=" << A << ", B=" << B
           << ", C=" << C << ", Couleur=" << Couleur << "]";
        return os.str();
    }
};