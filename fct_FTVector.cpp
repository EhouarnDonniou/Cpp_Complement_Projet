#include "complexe.h"
#include "ftfvector.h"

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
            SOMME += (*this)[j] * exp_complexe((-2*M_PI*k*j)/n);
        }

        U.push_back(SOMME/n);
    }

    return U;
}

// FFT
// 
// 
FTVector FTVector::FFT() {
    
    int n = (*this).size();

    FTVector U; 
    U.reserve(n);

    //check si n est une puissance de 2
    float log = log2((float) n);  
    float round_log = floor(log);

    if(log-round_log == 0.){

        FTVector u_pair(n/2);
        FTVector u_impair(n/2);

        u_pair.DFT();
        u_impair.DFT();

        for(int k=0;k<n;k++){

        }
    }
    else{
        cout<<"c'est pas le bonne taille"<<endl;
    }
    return U;
}

void affiche(vector<double> &V) const {
    // Fonction std::for_each(first, last, f)
    // avec f de prototype : void f(const Type &a);

    for_each(this->V.begin(), this->V.cend(),
             [](const double &n) {
                 cout << n << ' ';
             });

    cout << endl;
}