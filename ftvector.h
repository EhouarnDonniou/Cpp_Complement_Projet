#ifndef FTVECTOR
#define FTVECTOR


#include <iostream>
#include <cmath>
#include <vector>
#include "complexe.h"

using namespace std ;

class vector;


class FTVector : public vector<Complexe>{

private :
    

public :
    FTVector(int taille_vec=0);

    void affiche() const;
    FTVector DFT();
    FTVector DFT_inverse();
    FTVector FFT();

};

#endif