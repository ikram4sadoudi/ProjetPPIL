#pragma once
#include <vector>
#include "FormeSimple.h"
#include "FormeComposee.h"

using namespace std;

class Polygone : public FormeSimple {
public:
    vector<Vecteur2D> Points;

    Polygone(const vector<Vecteur2D> &points,
             const ECouleur &couleur = ECouleur::BLACK,
             FormeComposee *parent = NULL)
        : FormeSimple(couleur, parent), Points(points)
    {}

    // Formule du lacets
    double aire() const {
        double total = 0;
        int n = Points.size();
        for (int i = 0; i < n; i++) {
            int j = (i + 1) % n;
            total += Points[i].Det(Points[j]);
        }
        return 0.5 * abs(total);
    }

    void translater(const Vecteur2D &translation) {
        for (Vecteur2D &p : Points)
            p += translation;
    }

    void homothetie(const double &rapport, const Vecteur2D &pivot = Vecteur2D::Zero) {
        for (Vecteur2D &p : Points)
            p = pivot + (p - pivot) * rapport;
    }

    void rotation(const double &angle, const Vecteur2D &pivot = Vecteur2D::Zero) {
        Matrice22 rot = Matrice22::depuisRotation(angle);
        for (Vecteur2D &p : Points)
            p = pivot + rot * (p - pivot);
    }

    void dessiner(const VisiteurFramework *v) const;
    void sauvegarder(const VisiteurSauvegardeForme *v, ostream &f) const;

    Vecteur2D centroide() const {
        Vecteur2D somme(0, 0);
        for (const Vecteur2D &p : Points)
            somme += p;
        return Vecteur2D(somme.X / Points.size(), somme.Y / Points.size());
    }

    operator string() const {
        ostringstream os;
        os << "Polygone[" << Points.size() << " points, Couleur=" << Couleur << "]";
        return os.str();
    }
};