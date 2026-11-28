#include <iostream>
using namespace std;
#include <iomanip>

class Complex{
    int real;
    float img;

public:
    Complex(int r,float i){
        real=r;
        img=i;
    }
    Complex(){
        real=0;
        img=0;
    }


   friend ostream& operator<<(ostream& os,const Complex& c);
   friend istream& operator>>(istream& is ,Complex& c );

    Complex operator+ (Complex c){
        Complex temp;

        temp.real=real+c.real;
        temp.img=img+c.img;

        return temp;
    }
      Complex operator- (Complex c){
        Complex temp;

        temp.real=real-c.real;
        temp.img=img-c.img;

        return temp;
    }
      Complex operator* (Complex c){
        Complex temp;

        temp.real=real*c.real;
        temp.img=img*c.img;

        return temp;
    }
      Complex operator/ (Complex c){
        Complex temp;

        temp.real=real/c.real;
        temp.img=img/c.img;

        return temp;
    }

    Complex operator-(){
    Complex temp;

    temp.real=-this->real;
    temp.img=-this->img;

    return temp;

}

};


ostream& operator<<(ostream& os,const Complex& c){
    os<<c.real<<" "<<"+"<<" "<<c.img<<" i "<<endl;

    return os;
}

istream& operator>>(istream& is ,Complex& c ){
    is>>c.real>>c.img;
    return is;
}



int main(){
    Complex c1;
    Complex c2;
    cout<<"enter first complex : ";
    cin>>c1;
    cout<<"enter second complex : ";
    cin>>c2;

    Complex c3;

    c3=c1+c2;
   cout<<c3;

    c3=c1-c2;
   cout<<c3;

    c3=c1*c2;
    cout<<c3;

    c3=c1/c2;
    cout<<c3;


    c3=-c1;
   cout<<c3;

    return 0;
}
