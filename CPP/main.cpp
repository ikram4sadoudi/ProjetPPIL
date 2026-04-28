#include "ClientTCP.h"
#include "Segment.h"
#include "Cercle.h"
#include "Triangle.h"
#include "Polygone.h"
#include "FormeComposee.h"
#include "VisiteurSauvegarde.h"
#include "VisiteurAWT.h"
#include <fstream>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    cout << "=== Test Formes ===" << endl;

    // on commence par  creer les formes
  Segment *s = new Segment(Vecteur2D(100,100), Vecteur2D(300,100),"black");

 Triangle *t = new Triangle(
    Vecteur2D(200,250),
    Vecteur2D(300,400),
    Vecteur2D(100,400),
    "green");

 Cercle *c = new Cercle(Vecteur2D(600,300),150,"blue");

    vector<Vecteur2D> pts = {
        Vecteur2D(10,10), Vecteur2D(100,10),
        Vecteur2D(100,100), Vecteur2D(10,100)
    };
    Polygone *p = new Polygone(pts, Forme::CYAN);

    FormeComposee *groupe = new FormeComposee(Forme::YELLOW);
    groupe->ajouter(new Segment(Vecteur2D(0,0), Vecteur2D(50,50)));
    groupe->ajouter(new Cercle(Vecteur2D(100,100), 30));

    cout << *s << " - Aire = " << s->aire() << endl;
    cout << *c << " - Aire = " << c->aire() << endl;
    cout << *t << " - Aire = " << t->aire() << endl;
    cout << *p << " - Aire = " << p->aire() << endl;
    cout << *groupe << " - Aire = " << groupe->aire() << endl;

    // les transformation
    cout << "\n=== Test Transformations ===" << endl;
    s->translater(Vecteur2D(10, 10));
    cout << "Apres translation : " << *s << endl;

    c->homothetie(2.0, Vecteur2D(0,0));
    cout << "Apres homothetie x2 : " << *c << endl;

    t->rotation(PI/4, Vecteur2D(0,0));
    cout << "Apres rotation 45deg : " << *t << endl;

    // la sauvegarde
    cout << "\n=== Test Sauvegarde ===" << endl;
    VisiteurSauvegarde vs;
    ofstream fichierSave("formes.txt");
    s->sauvegarder(&vs, fichierSave);
    c->sauvegarder(&vs, fichierSave);
    t->sauvegarder(&vs, fichierSave);
    p->sauvegarder(&vs, fichierSave);
    groupe->sauvegarder(&vs, fichierSave);
    fichierSave.close();
    cout << "Sauvegarde dans formes.txt OK" << endl;

    // les chargement
    cout << "\n=== Test Chargement ===" << endl;
    ifstream fichierLoad("formes.txt");
    vector<Forme*> formesChargees;
    int nb = Forme::charger(fichierLoad, formesChargees);
    fichierLoad.close();
    cout << nb << " formes chargees" << endl;
    for (Forme *f : formesChargees)
        cout << (string)(*f) << endl;

    // le dessin ,il faut un serveur Javaalance
    cout << "\n=== Test Dessin TCP ===" << endl;
    try {
        VisiteurAWT vAWT("127.0.0.1", 1234);

        // l ouverture de la  fenetre
        ClientTCP::getClientTCP().Send("OPEN 1200 800\n");

        s->dessiner(&vAWT);
        c->dessiner(&vAWT);
        t->dessiner(&vAWT);
        p->dessiner(&vAWT);
        groupe->dessiner(&vAWT);

        // fermer la fenetre 
        ClientTCP::getClientTCP().Send("CLOSE\n");

        cout << "Dessin envoye au serveur Java OK" << endl;
    } catch (Erreur &e) {
        cout << "Erreur TCP : " << e.message << endl;
        cout << "(Normal si le serveur Java n'est pas lance)" << endl;
    }

    //  free mem
    delete s;
    delete c;
    delete t;
    delete p;
    delete groupe;
    for (Forme *f : formesChargees)
        delete f;

    return 0;
}