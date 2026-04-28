#pragma once
#include <cmath>
#include "Vecteur2D.h"

using namespace std;

class Matrice22 {
public:
    Vecteur2D LigneHaut;  // (a00 a01)
    Vecteur2D LigneBas;   // (a10 a11)

    // Constructeur : par default = matrice identite
    explicit Matrice22(const double &a00 = 1, const double &a01 = 0,
                       const double &a10 = 0, const double &a11 = 1)
        : LigneHaut(a00, a01), LigneBas(a10, a11)
    {}

    // Creer une matrice de rotation depuis un angle (en rad
    static Matrice22 depuisRotation(const double &angle) {
        double c = cos(angle);
        double s = sin(angle);
        double a ;
        return Matrice22(c, -s, s, c);
    }

    // Multiplication matrice * vecteur
    Vecteur2D operator*(const Vecteur2D &v) const {
        return Vecteur2D(
            LigneHaut.X * v.X + LigneHaut.Y * v.Y,
            LigneBas.X  * v.X + LigneBas.Y  * v.Y
        );
    }
};