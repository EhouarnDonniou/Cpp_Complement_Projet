#include "complexe.h"

void Complexe::aff_cmplx(string s) const{
    if(i<0){
        cout<<s<<r<<" - "<<-i<<"i"<<endl;
    }
    else{
        cout<<s<<r<<" + "<<i<<"i"<<endl;
    }
}
void Complexe::affiche() const {
    cout << "(" << r << ", " << i << ")";
}

/* Surcharge d'opérateurs classiques */



Complexe Complexe::operator+(const Complexe& x) const{
    Complexe som(r + x.r , i + x.i) ;
    return som ;
}

Complexe Complexe::operator-(const Complexe& x) const{
    Complexe diff(r - x.r , i - x.i) ;
    return diff ;
}

Complexe Complexe::operator*(const Complexe& x) const{
    Complexe prod(r*x.r - i*x.i , r*x.i + i*x.r) ;
    return prod;
}

Complexe Complexe::operator/(const Complexe& x) const{
    if(x.r==0 && x.i==0){
        cout<<"Well fuck, div par C0"<<endl;
        exit(1);
    }
    else{
        double den = x.r*x.r+x.i*x.i;
        Complexe quot((r*x.r+i*x.i)/den, (-r*x.i+x.r*i)/den);
        return quot ;
    }
}

/* Surcharge d'opérateurs incrémentaux */
void Complexe::operator*=(const Complexe& x){
    double reel = (r * x.r) - (i * x.i);
    double imaginaire = (i * x.r) + (r * x.i);
    r=reel;
    i=imaginaire;
}

void Complexe::operator/=(const Complexe& x){
    if(x.r==0 && x.i==0){
        cout<<"Well fuck, div= par C0"<<endl;
        exit(1);
    }
    else{
        double den = x.r*x.r+x.i*x.i;
    
        double reel = (r*x.r+i*x.i)/den;
        double imaginaire = (-r*x.i+x.r*i)/den ;
        r=reel; i=imaginaire;
    }  
}

