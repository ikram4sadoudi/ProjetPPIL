#pragma once
#include <sstream>
#include <string>
#include <cmath>

using namespace std;

class Vecteur2D {
public:
    double X;
    double Y;

    // Constructeur :  x=0, y=0
    explicit Vecteur2D(const double &x = 0, const double &y = 0)
        : X(x), Y(y)
    {}

    // Constantes utiles
    static const Vecteur2D Zero;  // (0,0)
    static const Vecteur2D One;   // (1,1)

    // Addition de deux vect
    const Vecteur2D operator+(const Vecteur2D &v2) const {
        return Vecteur2D(X + v2.X, Y + v2.Y);
    }

    // Opposee d un vecteur
    const Vecteur2D operator-() const {
        return Vecteur2D(-X, -Y);
    }

    // Soustractions
    const Vecteur2D operator-(const Vecteur2D &v2) const {
        return *this + (-v2);
    }

    // Multiplication par  scalaire : vecteur * nombre
    const Vecteur2D operator*(const double &scalaire) const {
        return Vecteur2D(scalaire * X, scalaire * Y);
    }

    // Egalite =
    bool operator==(const Vecteur2D &v2) const {
        return (X == v2.X && Y == v2.Y);
    }

    bool operator!=(const Vecteur2D &v2) const {
        return !(*this == v2);
    }

    // Conversion en string : (x, y)
    operator string() const {
        ostringstream os;
        os << "(" << X << ", " << Y << ")";
        return os.str();
    }

    // Pour  faire : cout << monVecteur
    friend ostream& operator<<(ostream& s, const Vecteur2D &v) {
        return s << (string)v;
    }

    // Pour  faire : scalaire * vecteur (ordre inversé)
    friend const Vecteur2D operator*(const double &scalaire, const Vecteur2D &v);

    // Determinant entre deux vecteurs
        double Det(const Vecteur2D &v2) const {
        return X * v2.Y - Y * v2.X;
    }

    // Additions sur place : a += b
    Vecteur2D& operator+=(const Vecteur2D &v2) {
        X += v2.X;
        Y += v2.Y;
        return *this;
    }

    // Soustractions sur place : a -= b
    Vecteur2D& operator-=(const Vecteur2D &v2) {
        X -= v2.X;
        Y -= v2.Y;
        return *this;
    }
};