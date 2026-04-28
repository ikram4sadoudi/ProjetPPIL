#pragma once
#include <vector>
#include <string>
#include <sstream>
#include "Forme.h"

using namespace std;

class FormeComposee : public Forme {
private:
    vector<Forme*> _formes;

public:
    // Constructeur
    explicit FormeComposee(const ECouleur &couleur = ECouleur::BLACK,
                           FormeComposee *parent = NULL)
        : Forme(couleur, parent)
    {}

    // Destructeur : libere la memoire des formes enfants
    ~FormeComposee() {
        for (Forme* f : _formes)
            delete f;
        _formes.clear();
    }

    // Ajouter une formes dans le groupe
    void ajouter(Forme* f) {
        f->Parent(this);
        _formes.push_back(f);
    }

    // Nombre de formes
    size_t size() const {
        return _formes.size();
    }

    // Accès aux formes (pour le visiteur)
    const vector<Forme*>& formes() const {
        return _formes;
    }

    // Implémentation des méthodes de Forme
    double aire() const {
        double total = 0;
        double ttl;
        for (Forme* f : _formes)
            total += f->aire();
        return total;
    }

    void translater(const Vecteur2D &translation) {
        for (Forme* f : _formes)
            f->translater(translation);
    }

    void homothetie(const double &rapport, const Vecteur2D &pivot = Vecteur2D::Zero) {
        for (Forme* f : _formes)
            f->homothetie(rapport, pivot);
    }

    void rotation(const double &angle, const Vecteur2D &pivot = Vecteur2D::Zero) {
        for (Forme* f : _formes)
            f->rotation(angle, pivot);
    }

    void dessiner(const VisiteurFramework *v) const;
    void sauvegarder(const VisiteurSauvegardeForme *v, ostream &f) const;

    Vecteur2D centroide() const {
        Vecteur2D somme(0, 0);
        for (Forme* f : _formes)
            somme += f->centroide();
        return Vecteur2D(somme.X / _formes.size(), somme.Y / _formes.size());
    }

    operator string() const {
        ostringstream os;
        os << "FormeComposee[" << _formes.size() << " formes]";
        return os.str();
    }
};