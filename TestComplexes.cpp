#include "complexe.h"

int main(){
cout<<endl<<"--- Start tests partie 1 - Complexes ---"<<endl;
cout<<endl<<"--- Constructeurs | Affichage | Get"<<endl<<endl;
    double reel = sqrt(2), imag = sqrt(2);
    Complexe z1;
    Complexe z2(reel,imag);
    Complexe z3 = z2;

    z1.aff_cmplx("z1 = ");
    z2.aff_cmplx("z2 = ");
    z3.aff_cmplx("z3 = ");
    cout<<"test get : z3 = "<<z3.Re()<<" + i"<<z3.Im()<<endl;


cout<<endl<<"--- Module | Conjugué "<<endl<<endl;
    cout<<"test modu : " <<" |z3| = "<<z3.modu()<<endl;
    cout<<"test conj : " <<" "; z3.conj().aff_cmplx("z3* = ");

cout<<endl<<"--- == | !="<<endl<<endl;
    bool a;
    a = z1==z2; cout<<a;
    a = z1!=z2; cout<<a;
    a = z2==z3; cout<<a;
    a = z2!=z3; cout<<a<<endl;

cout<<endl<<"--- + | - | *"<<endl<<endl;
    Complexe z(1,1), zz(2.2, 1.1);
    int i=1;    double d=3.3; 
    Complexe res11(3.2,2.1), res12(2,1), res13(4.3,1);
    Complexe res21(-1.2,-0.1), res22(0,1), res23(-2.3,1);
    Complexe res31(1.1,3.3), res32(1,1), res33(3.3,3.3);

    cout<<"+";
    a= (z+zz)==res11; cout<<a;
    a= (z+ i)==res12; cout<<a;
    a= (z+ d)==res13; cout<<a<<endl;

    cout<<"-";
    a= (z-zz)==res21; cout<<a; 
    a= (z- i)==res22; cout<<a;
    a= (z- d)==res23; cout<<a<<endl;

    cout<<"*";
    a= (z*zz)==res31; cout<<a;
    a= (z* i)==res32; cout<<a;
    a= (z* d)==res33; cout<<a<<endl;
    
cout<<endl<<"--- += | -= | *="<<endl<<endl;

    Complexe incr11(3.2,2.1), incr12(4.2,2.1), incr13(7.5,2.1);
    Complexe incr21(5.3,1), incr22(4.3,1), incr23(1,1);
    double x=1.1; double y=3.3; double aaa = 3.63; double bbbb = 10.89;
    Complexe incr31(x,y), incr32(x,y), incr33(aaa,bbbb);

    cout<<"+=";
    (z+=zz); a = z==incr11; cout<<a;
    (z+= i); a = z==incr12; cout<<a;
    (z+= d); a = z==incr13; cout<<a<<endl;

    cout<<"-=";
    (z-=zz); a = z==incr21; cout<<a; 
    (z-= i); a = z==incr22; cout<<a;
    (z-= d); a = z==incr23; cout<<a<<endl;

    cout<<"*=";
    (z*=zz); a = z==incr31; cout<<a<<endl; z.aff_cmplx("z*=zz : ");
    (z*= i); a = z==incr32; cout<<a<<endl; z.aff_cmplx("z*= i : ");
    (z*= d); a = z==incr33; cout<<a<<endl; z.aff_cmplx("z*= d : ");


cout<<endl<<"--- End tests partie 1 - Complexes ---"<<endl;
return 0;
};