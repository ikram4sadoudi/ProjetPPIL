#include "FormeComposee.h"
#include "VisiteurFramework.h"
#include "VisiteurSauvegardeForme.h"

//on dessine
void FormeComposee::dessiner(const VisiteurFramework *v) const {
    v->visite(this);
}

/*
Contient une liste vector<Forme*> . Quand on applique une transformation au groupe, elle se propage 
à tous les enfants automatiquement : 
*/
//pour svgarder
void FormeComposee::sauvegarder(const VisiteurSauvegardeForme *v, ostream &f) const {
    v->visite(this, f);
}