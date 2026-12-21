#ifndef FTVECTOR
#define FTVECTOR

#include <algorithm>
#include <cstdio>
#include <iostream>
#include <cmath>
#include <vector>

#include "complexe.h"

using namespace std ;

class FTVector : public std::vector<Complexe>{

private :
    Complexe exp_complexe(const double& x);

public :
    FTVector(int taille_vec=0);

    void affiche() const;
    FTVector DFT();
    FTVector DFT_inverse();
    FTVector FFT();

};

#endif