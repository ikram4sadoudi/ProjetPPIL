#pragma once
#include <string>
#include <sstream>
using namespace std;

class Erreur {
public:
    string message;
    Erreur(const string &msg) : message(msg) {}
};

#define ERREUR(msg) Erreur(msg)