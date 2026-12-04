#ifndef FTVECTOR
#define FTVECTOR


#include <iostream>
#include <cmath>
#include<vector>
using namespace std ;

class vector;


class FTVector : public vector {

private :
    

public :
    FTVector(int taille_vec=0);

    void affiche() const;
    FTVector DFT();
    FTVector DFT_inverse();
    FTVector FFT();

};

#endif