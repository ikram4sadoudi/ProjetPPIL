import ClientServeur.Serveur;
import java.net.ServerSocket;

public class Main {
    public static void main(String[] args) {
        int port = 1234;

        try {
            ServerSocket serverSocket = new ServerSocket(port);
            ThreadGroup groupe = new ThreadGroup("Clients");

            System.out.println("Serveur Java demarre sur le port " + port);
            System.out.println("En attente de connexions...");

            Serveur serveur = new Serveur(serverSocket, groupe);
            serveur.launch();

        } catch (Exception e) {
            System.out.println("Erreur demarrage serveur : " + e.getMessage());
        }
    }
}