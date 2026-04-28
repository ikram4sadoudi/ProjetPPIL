#pragma once
// Winsock DOIT être inclus en premier, avant tout
#define WIN32_LEAN_AND_MEAN
#include <winsock2.h>
#include <windows.h>
#include <string>
#include <sstream>
#include "Erreur.h"
#define MAX_LEN 4096

using namespace std;

class ClientTCP {
private:
    WSAData _wsaData;
    SOCKET _sock;
    SOCKADDR_IN _sockaddr;
    string _addr = "";
    short _port = 0;
    bool _isConnected = false;

    // Constructeur privee = Singleton
    ClientTCP() {}

    // Interdire la copie
    ClientTCP(const ClientTCP&) = delete;
    const ClientTCP& operator=(const ClientTCP&) = delete;

public:
    // Point d accees unique au Singleton
    static ClientTCP& getClientTCP() {
        static ClientTCP instance;
        return instance;
    }

    bool isConnected() const { return _isConnected; }
    const string& adresse() const { return _addr; }
    short port() const { return _port; }

    void Connect(const string &adresse, const short &port);
    string Send(const string &message, bool awaitResponse = false) const;
    void Disconnect();

    operator string() const {
        ostringstream os;
        os << "ClientTCP[adresse=\"" << _addr << "\", port=" << _port << "]";
        return os.str();
    }

    friend ostream& operator<<(ostream& s, const ClientTCP &c) {
        return s << (string)c;
    }
};