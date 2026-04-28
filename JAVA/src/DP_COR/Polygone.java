package DP_COR;

import java.awt.Graphics;
import java.util.Scanner;
import java.util.Locale;

public class Polygone extends DicoFormesCOR {

    public Polygone(DicoFormesCOR suivant) {
        super(suivant);
    }

    @Override
    public boolean dessiner2(String requete, Graphics g) {
        Scanner sc = new Scanner(requete);
        sc.useLocale(Locale.US);

        String type = sc.next();

        if (!type.equals("POLYGONE")) {
            sc.close();
            return false;
        }

        int nbPoints = sc.nextInt();
        int[] xs = new int[nbPoints];
        int[] ys = new int[nbPoints];

        for (int i = 0; i < nbPoints; i++) {
            xs[i] = (int) sc.nextDouble();
            ys[i] = (int) sc.nextDouble();
        }

        int couleur = sc.nextInt();
        g.setColor(Segment.getCouleur(couleur));
        g.drawPolygon(xs, ys, nbPoints);

        sc.close();
        return true;
    }
}