#include "ClientTCP.h"
#include <iostream>
using namespace std;

void ClientTCP::Connect(const string &adresse, const short &port) {
    // Initialiser  Winsock
    if (WSAStartup(MAKEWORD(2, 2), &_wsaData) != 0)
        throw ERREUR("Erreur WSAStartup");

    // creer lle socket
    _sock = socket(AF_INET, SOCK_STREAM, 0);
    if (_sock == INVALID_SOCKET)
        throw ERREUR("Erreur creation socket");

    // config  l'adresse
    _sockaddr.sin_family = AF_INET;
    _sockaddr.sin_addr.s_addr = inet_addr(adresse.c_str());
    _sockaddr.sin_port = htons(port);

    // cnx
    if (connect(_sock, (SOCKADDR*)&_sockaddr, sizeof(_sockaddr)) == SOCKET_ERROR)
        throw ERREUR("Erreur connexion au serveur");

    _addr = adresse;
    _port = port;
    _isConnected = true;

    cout << "Connecte au serveur " << adresse << ":" << port << endl;
}

string ClientTCP::Send(const string &message, bool awaitResponse) const {
    if (!_isConnected)
        throw ERREUR("Non connecte");

    // Envoyer le message
    send(_sock, message.c_str(), message.size(), 0);

    // Attente de la repns si elle est demandee
    if (awaitResponse) {
        char buffer[MAX_LEN];
        int received = recv(_sock, buffer, MAX_LEN, 0);
        if (received > 0) {
            buffer[received] = '\0';
            return string(buffer);
        }
    }

    return "";
}

void ClientTCP::Disconnect() {
    if (_isConnected) {
        closesocket(_sock);
        WSACleanup();
        _isConnected = false;
        cout << "Deconnecte du serveur" << endl;
    }
}