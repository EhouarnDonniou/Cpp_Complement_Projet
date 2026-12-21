#include <iostream>
#include <assert.h>
#include <vector>
#include <cmath>

#include "complexe.h"
#include "ftvector.h"
using namespace std ;

#ifndef POLYNOME
#define POLYNOME

// Classe de nombre complexe
class Polynome{
    private : 
        FTVector coefs ; //Coefficients du plynome
    public :
    // Contructeurs
        Polynome();
        Polynome(const FTVector& base){coefs=base;}
        Polynome(const vector<Complexe>& base);

    //Fonctions de manipulation
        Polynome prodNaif(const Polynome& Q);
    
    //Fonctions de get/affichage
        void affiche() const;

    //Opérateurs surchargés
        Polynome operator*(const Polynome& Q) ; // produit w/ Passage par fft

        Polynome operator+(const Polynome& Q) ;
        Polynome operator=(const Polynome& Q) ;
        Polynome operator-(const Polynome& Q) ;
        Polynome operator/(const Polynome& Q) ;

        void operator+=(const Polynome& Q) ;
        void operator-=(const Polynome& Q) ;
        void operator*=(const Polynome& Q) ;
        void operator/=(const Polynome& Q) ;

        bool operator==(const Polynome& Q) ;
        bool operator!=(const Polynome& Q) ;

    //Destructeur
        ~Polynome();
};

#endif