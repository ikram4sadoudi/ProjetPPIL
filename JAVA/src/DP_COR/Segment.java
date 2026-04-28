package DP_COR;

import java.awt.Color;
import java.awt.Graphics;
import java.util.Scanner;

public class Segment extends DicoFormesCOR {

    public Segment(DicoFormesCOR suivant) {
        super(suivant);
    }

    @Override
    public boolean dessiner2(String requete, Graphics g) {
        Scanner sc = new Scanner(requete);
        String type = sc.next();

        if (!type.equals("SEGMENT")) return false;

        double ax = sc.nextDouble();
        double ay = sc.nextDouble();
        double bx = sc.nextDouble();
        double by = sc.nextDouble();
        int dx = 50;
        int dy = 50;
        g.drawLine((int)ax + dx, (int)ay + dy, (int)bx + dx, (int)by + dy);
        int couleur = sc.nextInt();


        g.setColor(getCouleur(couleur));
        g.drawLine((int)ax, (int)ay, (int)bx, (int)by);

        sc.close();
        return true;
    }

    // on convertit l entier clr en clr AWT
    public static Color getCouleur(int c) {
        switch(c) {
            case 0: return Color.BLACK;
            case 1: return Color.BLUE;
            case 2: return Color.RED;
            case 3: return Color.GREEN;
            case 4: return Color.YELLOW;
            case 5: return Color.CYAN;
            default: return Color.BLACK;
        }
    }
}