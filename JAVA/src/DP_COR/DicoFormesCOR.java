package DP_COR;

import Utils.Vecteur2D;
import java.awt.Graphics;

public abstract class DicoFormesCOR implements DicoFormes {
    private DicoFormesCOR suivant;

    public DicoFormesCOR(DicoFormesCOR suivant) {
        this.suivant = suivant;
    }

    @Override
    public boolean dessiner(String requete, Graphics g) {
        boolean traite = dessiner2(requete, g);

        // Si elle est pas deja traite alors passe au suivant
        if (!traite && suivant != null)
            return suivant.dessiner(requete, g);

        return traite;
    }

    // Chaque maillon doit implmnter cette methode 
    public abstract boolean dessiner2(String requete, Graphics g);
}