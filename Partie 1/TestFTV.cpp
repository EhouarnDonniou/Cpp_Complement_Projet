#include <iostream>
#include "complexe.h"
#include "ftvector.h"

using namespace std;

int main()
{
    // Signal de test : 1, 2, 3, 4
    FTVector u(4);
    for(int j = 0; j < 4; j++)
        u[j] = Complexe(j+1, 0);

    cout << "Signal u :" << endl;
    u.affiche();

    // DFT : attendu 10, -2+2i, -2, -2-2i
    FTVector U = u.DFT();
    cout << "DFT(u) :" << endl;
    U.affiche();

    // FFT : même résultat que la DFT
    cout << "FFT(u) :" << endl;
    u.FFT().affiche();

    // Inverse : on doit retrouver u
    cout << "DFT_inverse(DFT(u)) :" << endl;
    U.DFT_inverse().affiche();

    // Taille qui n'est pas une puissance de 2 : message d'erreur
    FTVector v(3);
    v.FFT();

    return 0;
}