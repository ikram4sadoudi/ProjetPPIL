package DP_COR;

import java.awt.Graphics;
import java.util.Scanner;

public class Cercle extends DicoFormesCOR {

    public Cercle(DicoFormesCOR suivant) {  
        super(suivant);
    }

    @Override
    public boolean dessiner2(String requete, Graphics g) {
        Scanner sc = new Scanner(requete);
        String type = sc.next();

        if (!type.equals("CERCLE")) return false;

        double cx = sc.nextDouble();
        double cy = sc.nextDouble();
        double rayon = sc.nextDouble();
        int couleur = sc.nextInt();

        g.setColor(Segment.getCouleur(couleur));
        g.drawOval(
            (int)(cx - rayon),
            (int)(cy - rayon),
            (int)(rayon * 2),
            (int)(rayon * 2)
        );

        sc.close();  //on fermle
        return true;
    }
}