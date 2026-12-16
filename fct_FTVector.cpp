#include <cstdio>
#include <iostream>
#include <ostream>
#include <vector>

#include "complexe.h"
#include "ftvector.h"

using namespace std;

// DFT
// -> renvoie le FTVector U comme transformée discrète du FTVector u
// utilisation : FTVector U = u.DFT();

// /!\ je sais pas encore comment acceder aux valeurs de u !
// /!\ exp((fact*k*j)/n) n'est pas compatible avec le type Complexe !

FTVector& FTVector::DFT() const{
    Complexe fact(0,-2*pi);
    int n = this->size();

    FTVector U; 
    U.reserve(n);

    for(int k=0;k<n;k++){
        Complexe Sum;
        for(int j=0;j<n;j++){
            Sum+=u[j]*exp((fact*k*j)/n);
        }
        U.pushback(Sum);
    }

    return U;
}

// DFT_Inv
// -> renvoie le FTVector U comme transformée discrète inverse du FTVector u
// utilisation : FTVector U = u.DFT_Inv();
FTVector& FTVector::DFT_Inv() const{
    Complexe fact(0,2*pi);
    int n = this->size();

    FTVector U; 
    U.reserve(n);

    for(int j=0;j<n;j++){
        Complexe Sum;
        for(int k=0;k<n;k++){
            Sum+=u[j]*exp((fact*k*j)/n);
        }
        U.pushback(Sum/n);
    }

    return U;
}

// FFT
// 
// 
FTVector& FTVector::FFT() const{
    int n = this->size();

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

void FTVector::affiche(){
    // fonction std::for_each(first, last, f) 
    // avec f de prototype en forme : void f(const Type &a);
    
    for_each(this->cbegin(), this->cend(), [](const int n){cout<<n<<' ';});
    cout<<endl;
}