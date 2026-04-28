package DP_COR;

import java.awt.Graphics;
import java.util.Scanner;
import java.util.Locale;

public class Triangle extends DicoFormesCOR {

    public Triangle(DicoFormesCOR suivant) {
        super(suivant);
    }

    @Override
    public boolean dessiner2(String requete, Graphics g) {
        Scanner sc = new Scanner(requete);
        sc.useLocale(Locale.US);

        String type = sc.next();

        if (!type.equals("TRIANGLE")) {
            sc.close();
            return false;
        }

        double ax = sc.nextDouble();
        double ay = sc.nextDouble();
        double bx = sc.nextDouble();
        double by = sc.nextDouble();
        double cx = sc.nextDouble();
        double cy = sc.nextDouble();
        int couleur = sc.nextInt();

        int[] xs = {(int) ax, (int) bx, (int) cx};
        int[] ys = {(int) ay, (int) by, (int) cy};

        g.setColor(Segment.getCouleur(couleur));
        g.drawPolygon(xs, ys, 3);

        sc.close();
        return true;
    }
}