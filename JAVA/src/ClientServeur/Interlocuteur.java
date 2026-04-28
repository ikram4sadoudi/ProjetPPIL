package ClientServeur;

import DP_COR.*;
import java.awt.*;
import java.io.*;
import java.net.Socket;

public class Interlocuteur extends Thread {
    private Socket _socket;
    private int _noConnexion;
    private Frame _fenetre;
    private String tmp;

    public Interlocuteur(Socket socket, ThreadGroup groupe, int noConnexion) {
        super(groupe, "Interlocuteur-" + noConnexion);
        this._socket = socket;
        this._noConnexion = noConnexion;
    }

    @Override
    public void run() {
        try {
            BufferedReader reader = new BufferedReader(
                new InputStreamReader(_socket.getInputStream())
            );

            DicoFormesCOR chaine =
                new DP_COR.Segment(
                new DP_COR.Cercle(
                new DP_COR.Triangle(
                new DP_COR.Polygone(null))));

            String ligne;
            Graphics g = null;

            while ((ligne = reader.readLine()) != null) {
                ligne = ligne.trim();
                if (ligne.isEmpty()) continue;

                System.out.println("Recu : " + ligne);

                if (ligne.startsWith("OPEN")) {
                    String[] parts = ligne.split(" ");
                    int width = Integer.parseInt(parts[1]);
                    int height = Integer.parseInt(parts[2]);

                    _fenetre = new Frame("Dessin PPIL");
                    _fenetre.setSize(width, height);
                    _fenetre.setVisible(true);

                    try {
                        Thread.sleep(300);
                    } catch (Exception e) {
                    }

                    g = _fenetre.getGraphics();

                    g.setColor(Color.WHITE);
                    g.fillRect(0, 0, width, height);

                } else if (ligne.equals("CLOSE")) {
                    break;

                } else {
                    if (g != null) {
                        boolean ok = chaine.dessiner(ligne, g);

                        if (!ok) {
                            System.out.println("Commande inconnue : " + ligne);
                        }
                    }
                }
            }

            reader.close();
            _socket.close();
            System.out.println("Connexion " + _noConnexion + " terminee");

        } catch (Exception e) {
            System.out.println("Erreur interlocuteur : " + e.getMessage());
        }
    }
}