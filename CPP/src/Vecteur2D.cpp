#include "Vecteur2D.h"

//on def les ctes statiq
const Vecteur2D Vecteur2D::Zero = Vecteur2D(0, 0);
const Vecteur2D Vecteur2D::One  = Vecteur2D(1, 1);


const Vecteur2D operator*(const double &scalaire, const Vecteur2D &v) {
    return v * scalaire;
}  //  = scalaire * vecteur