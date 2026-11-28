#include <iostream>
using namespace std;
#include <iomanip>


 //ax^2+bx+c
class Poly{
    double a;
    double b;
    double c;


public:
    Poly(){
        a=b=c=0;
    }
    Poly(double aa,double bb,double cc){
        a=aa;
        b=bb;
        c=cc;
    }

    friend ostream& operator<<(ostream& os,const Poly& p);
    Poly operator+(Poly p){
        Poly temp;

        temp.a=a+p.a;
        temp.b=b+p.b;
        temp.c=c+p.c;

        return temp;
    }
};

ostream& operator<<(ostream& os,const Poly& p){
    os<<noshowpos;
    if(p.a!=0) os<<p.a<<" x^2 ";

    os<<showpos;
    if(p.b!=0) os<<p.b<<" x ";
    if(p.c!=0) os<<p.c;

    else
    os<<showpos<<p.a<<" x^2 "<<" + "<<p.b<<" x "<<" + "<<p.c<<endl;

    return os;
}


int main(){

    Poly q1(3,4,-2);
    Poly q2(0,-4,10);

    Poly q3;

    q3=q1+q2;

    cout<<q1<<" : q1\n"<<q2<<" :q2 \n"<<q3<<" :q1+q2  ";
}
