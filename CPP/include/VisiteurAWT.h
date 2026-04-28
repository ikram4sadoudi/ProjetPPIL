#pragma once
#include "VisiteurFramework.h"
#include "ClientTCP.h"

using namespace std;

class VisiteurAWT : public VisiteurFramework {
public:
    // Constructeur : se connecte au serveur Java
    VisiteurAWT(const string &adresse, const short &port) {
        if (ClientTCP::getClientTCP().isConnected())
            throw ERREUR("Client TCP deja connecte!");
        ClientTCP::getClientTCP().Connect(adresse, port);
    }

    // Destructeur : se deconnecte
    ~VisiteurAWT() {
        ClientTCP::getClientTCP().Disconnect();
    }

    void visite(const Cercle *c) const;
    void visite(const FormeComposee *fc) const;
    void visite(const Polygone *p) const;
    void visite(const Segment *s) const;
    void visite(const Triangle *t) const;
};