#include "Vecteur2D.h"
#include <iostream>
#include <Matrice22.h>
using namespace std;

int main() {
    Vecteur2D a(3, 4);
    Vecteur2D b(1, 2);

    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    cout << "a + b = " << (a + b) << endl;
    cout << "a - b = " << (a - b) << endl;
    cout << "2 * a = " << (2.0 * a) << endl;
    cout << "Zero = " << Vecteur2D::Zero << endl;

    // Testeer la matrice
    Matrice22 rot = Matrice22::depuisRotation(0); 
    cout << "Rotation de (1,0) par 0 rad = " << (rot * Vecteur2D(1, 0)) << endl;
    return 0;
}