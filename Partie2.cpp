#include "polynome.h"
#include "complexe.h"
#include "ftvector.h"

Polynome prod2PolyDFT(const Polynome& P,const Polynome& Q){
    FTVector Y; int n = P.size();
    FTVector Pk(P.coefs);   Pk.DFT();
    FTVector Qk(Q.coefs);   Qk.DFT();
    
    for(int i = 0; i<n ; i++){
        Y[i]=(Pk[i]*Qk[i])*n;
    }

    Polynome Prod(Y)
    return(Prod);
}