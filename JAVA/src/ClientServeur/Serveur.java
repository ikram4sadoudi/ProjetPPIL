package ClientServeur;

import java.net.ServerSocket;
import java.net.Socket;

public class Serveur {
    private ServerSocket _serveur;
    private ThreadGroup _groupe;

    public Serveur(ServerSocket serveur, ThreadGroup groupe) {
        _serveur = serveur;
        _groupe = groupe;
    }

    public void launch() {
        int noConnexion = 0;

        while (true) {
            try {
                // Attendre le client X
                Socket clientSocket = _serveur.accept();
                noConnexion++;
                System.out.println("Nouvelle connexion n° " + noConnexion);

                // Creer thread pour ce client X
                Interlocuteur thread = new Interlocuteur(
                    clientSocket, _groupe, noConnexion
                );
                thread.start();

            } catch (Exception e) {
                System.out.println("Erreur serveur : " + e.getMessage());
            }
        }
    }
}