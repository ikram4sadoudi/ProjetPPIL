package Utils;

public class Vecteur2D {
    public double X;
    public double Y;
    public double tmp ;
    public Vecteur2D(double x, double y) {
        this.X = x;
        this.Y = y;
    }
    public Vecteur2D add(Vecteur2D v) {
        return new Vecteur2D(X + v.X, Y + v.Y);
    }  
    public Vecteur2D sub(Vecteur2D v) {
        return new Vecteur2D(X - v.X, Y - v.Y);
    }
    public Vecteur2D mul(double s) {
        return new Vecteur2D(X * s, Y * s);
    }
    @Override
    public String toString() {
        return "(" + X + ", " + Y + ")";
    } 
}