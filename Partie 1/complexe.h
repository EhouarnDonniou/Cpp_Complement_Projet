#include <iostream>
#include <assert.h>
#include <cmath>

using namespace std ;

#ifndef COMPLEXE 
#define COMPLEXE

// Classe de nombre complexe
class Complexe{
    private : 
        double r; //Partie réelle
        double i; //Partie imaginaire

    public :

    // Contructeurs
        explicit Complexe(double x=0 , double y=0):r(x), i(y) {}

        // Fonctions de get/affichage
        void aff_cmplx(string s) const;
        double Im() const{return i;}
        double Re() const{return r;}
        void affiche() const;

    //Fonctions de manipulation
        double modu() const{return sqrt(r*r+i*i);}                       //return le module de this
        Complexe conj() const{Complexe conjug(r, -i); return conjug;} //return le Complexe conjugué de this


    //Opérateurs surchargés                     
        // Templates-> type T : int,double,float
// +
        template <class T>                      
        Complexe operator+(const T nmbr) const;   
        Complexe operator+(const Complexe& x) const;

// - 
        template <class T>                      
        Complexe operator-(const T nmbr) const;  
        Complexe operator-(const Complexe& x) const;
    
// *
        template <class T>                      
        Complexe operator*(const T nmbr) const;       
        Complexe operator*(const Complexe& x) const;

// /
        template <class T>                      
        Complexe operator/(const T nmbr) const;  
        Complexe operator/(const Complexe& x) const;

// +=
        template <class T>                      
        void operator+=(const T nmbr){r+=(double)nmbr;}  
        void operator+=(const Complexe& x){r += x.r ; i += x.i ;}

// -=
        template <class T>                      
        void operator-=(const T nmbr){r-=(double)nmbr;} 
        void operator-=(const Complexe& x){r -= x.r ; i -= x.i ;}

// *=
        template <class T>                      
        void operator*=(const T nmbr);
        void operator*=(const Complexe& x);

// /=
        template <class T>                      
        void operator/=(const T nmbr);        
        void operator/=(const Complexe& x);
// ==
        bool operator==(const Complexe& x) const{return (x.r == r && x.i == i);}
// !=
        bool operator!=(const Complexe& x) const{return (x.r != r || x.i != i);} 

    // Destructeur 
        // Dest. par défaut, pas besoin de redéfinir
};



/* Templates opérateurs classiques */
template <class T>
Complexe Complexe::operator+(const T nmbr) const{
    Complexe som(r+(double)nmbr,i); 
    return som;
}

template <class T>
Complexe Complexe::operator-(const T nmbr) const{
    Complexe diff(r-(double)nmbr,i);
    return diff;
}

template <class T>
Complexe Complexe::operator*(const T nmbr) const{
    Complexe prod(r*(double)nmbr,i*(double)nmbr);
    return prod;
}

template <class T>
Complexe Complexe::operator/(const T nmbr) const{
    if(nmbr!=0){
        Complexe quot(r/(double)nmbr,i/(double)nmbr);
        return quot;
    }
    else{
        cout<<"Well fuck, div par 0"<<endl;
        exit(1);
    }
}

/* Templates opérateurs incrémentaux */
template <class T>
void Complexe::operator*=(const T nmbr){
    r *= (double)nmbr;
    i *= (double)nmbr; 
}

template <class T>
void Complexe::operator/=(const T nmbr){
    if(nmbr!=0){
        r/=(double)nmbr;
        i/=(double)nmbr;
    }
    else{
        cout<<"Well fuck, div= par 0"<<endl;
        exit(1);
    }
}

#endif