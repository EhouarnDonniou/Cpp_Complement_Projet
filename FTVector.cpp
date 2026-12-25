#include "complexe.h"
#include "ftvector.h"

#define _USE_MATH_DEFINES
#include <cmath>
using namespace std;

// DFT
// -> renvoie le FTVector U comme transformée discrète du FTVector u
// utilisation : FTVector U = u.DFT();

// /!\ je sais pas encore comment acceder aux valeurs de u !
// /!\ exp((fact*k*j)/n) n'est pas compatible avec le type Complexe !


FTVector::FTVector(int taille_vec)
    : vector<Complexe>(taille_vec)
{}

Complexe FTVector::exp_complexe(const double& x)
{
    return Complexe(cos(x), sin(x));
}

FTVector FTVector::DFT()
{
    int n = size();

    FTVector U;
    U.reserve(n);

    for(int k = 0; k < n; k++)
    {
        Complexe SOMME(0,0);

        for(int j = 0; j < n; j++)
        {
            SOMME += (*this)[j] * exp_complexe((-2*M_PI*k*j)/n);
        }

        U.push_back(SOMME);
    }

    return U;
}
// DFT_Inv
// -> renvoie le FTVector U comme transformée discrète inverse du FTVector u
// utilisation : FTVector U = u.DFT_Inv();



FTVector FTVector::DFT_inverse() {

    
    int n = (*this).size();

    FTVector U; 
    U.reserve(n);

    for(int j=0;j<n;j++){

        Complexe SOMME(0,0);

        for(int k=0;k<n;k++)
        {
            SOMME += (*this)[k] * exp_complexe((2*M_PI*k*j)/n);
        }

        U.push_back(SOMME/n);
    }

    return U;
}

// FFT
// 
// 
FTVector FTVector::FFT() {
    int n = size();

    // n doit être une puissance de 2
    int reste = n;                        
    while(reste > 1 && reste % 2 == 0)   
    reste = reste / 2;

    if(reste != 1){
        cout << "c'est pas la bonne taille" << endl;
    return FTVector();
    }
    if(n == 1) return *this;



    // séparation des indices pairs et impairs
    FTVector u_pair(n/2), u_impair(n/2);
    for(int k = 0; k < n/2; k++){
        u_pair[k]   = (*this)[2*k];
        u_impair[k] = (*this)[2*k+1];
    }

    // appels récursifs
    FTVector P = u_pair.FFT();
    FTVector I = u_impair.FFT();

    // recombinaison
    FTVector U(n);
    for(int k = 0; k < n/2; k++){
        U[k]     = P[k] + I[k] * exp_complexe(-2*M_PI*k/n);
        U[k+n/2] = P[k] + I[k] * exp_complexe(-2*M_PI*(k+n/2)/n);
    }
    return U;
}

void FTVector::affiche() const {
    for(int i = 0; i < size(); i++){
        (*this)[i].affiche();
        cout << " ";
    }
    cout << endl;
}