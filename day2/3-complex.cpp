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

    Complex add(Complex c1,Complex c2){
        Complex temp;
        temp.real=c1.real+c2.real;
        temp.img=c1.img+c2.img;

        return temp;
    }

    Complex sub(Complex c1,Complex c2){
        Complex temp;
        temp.real=c1.real-c2.real;
        temp.img=c1.img-c2.img;

        return temp;
    }
    Complex mul(Complex c1,Complex c2){
        Complex temp;
        temp.real=c1.real*c2.real;
        temp.img=c1.img*c2.img;

        return temp;
    }
    Complex div(Complex c1,Complex c2){
        Complex temp;
        temp.real=c1.real/c2.real;
        temp.img=c1.img/c2.img;

        return temp;
    }

    void display(){
        cout<<real<<" "<<"+"<<" "<<img<<" i "<<endl;
    }
};
int main(){
    Complex c1(10,5);
    Complex c2(5,1);
    Complex c3;

    Complex add_res=c3.add(c1,c2);
    Complex sub_res=c3.sub(c1,c2);
    Complex mul_res=c3.mul(c1,c2);
    Complex div_res=c3.div(c1,c2);

    cout<<left<<setw(8)<<"add = ";
    add_res.display();
    cout<<endl;

    cout<<left<<setw(8)<<"sub = ";
     sub_res.display();
     cout<<endl;

     cout<<left<<setw(8)<<"mul = ";
     mul_res.display();
     cout<<endl;

     cout<<left<<setw(8)<<"div = ";
     div_res.display();
     cout<<endl;
    return 0;
}
