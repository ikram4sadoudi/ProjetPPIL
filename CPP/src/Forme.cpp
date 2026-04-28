#include "Forme.h"
#include "ChargeurSegment.h"
#include "ChargeurCercle.h"
#include "ChargeurTriangle.h"
#include "ChargeurPolygone.h"
#include "ChargeurFormeComposee.h"
#include <stack>
#include <sstream>

using namespace std;

int Forme::charger(ifstream &f, vector<Forme*> &out) {
    // construire  la chaine COR
    ChargeurCOR *chaine =
        new ChargeurSegment(
        new ChargeurCercle(
        new ChargeurTriangle(
        new ChargeurPolygone(
        new ChargeurFormeComposee()))));

    // La pille  elle  garde une trace des groupe en cour de remplissssage
    stack< pair<FormeComposee*, int> > pileFC; // > = (groupe, nb formes restantes à lire)
    string ligne;
    int count = 0;

    while (getline(f, ligne)) {
        if (ligne.empty()) continue;

        // Lire le type pour savoir combien de formes si cest un groupe
        istringstream iss(ligne);
        string type;
        iss >> type;

        stack<FormeComposee*> pileTemp;
        Forme *forme = chaine->charger(ligne, pileTemp);
        if (forme == NULL) continue;

        // si c'est un groupe, on empile avec le nb des formes
        if (type == "GROUPE") {
            int nb; int coul;
            istringstream iss2(ligne);
            string t2;
            iss2 >> t2 >> nb >> coul;

            FormeComposee *fc = (FormeComposee*)forme;

            // L'ajouter au groupe parent si besoin
            if (!pileFC.empty()) {
                pileFC.top().first->ajouter(fc);
                pileFC.top().second--;
            } else {
                out.push_back(fc);
                count++;
            }

            if (nb > 0)
                pileFC.push({fc, nb});

        } else {
            if (!pileFC.empty()) {
                pileFC.top().first->ajouter(forme);
                pileFC.top().second--;
                // on depile  si le groupe ests plein
                while (!pileFC.empty() && pileFC.top().second == 0)
                    pileFC.pop();
            } else {
                out.push_back(forme);
                count++;
            }
        }
    }

    delete chaine;
    return count;
}