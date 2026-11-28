#include <iostream>
using namespace std;


int calculate(int a,int b);
double calculate (double a,double b);
int calculate(int a,int b,int c);

int main(){

    int n1,n2,n3;
    double a,b;

    cout<<"enter three integers numbers : ";
    cin>>n1>>n2>>n3;

     cout<<"enter two double numbers : " ;
    cin>>a>>b;

    cout<<endl;

    cout<<"the sum of two integers numbers = "<<calculate(n1,n2)<<endl;
    cout<<"the mul of two double numbers = "<<calculate(a,b)<<endl;
    cout<<"the sum of two integers numbers = "<<calculate(n1,n2,n3)<<endl;


    return 0;
}

int calculate(int a,int b){
    int sum=a+b;
    return sum;
}

double calculate (double a,double b){
    double mul=a*b;

    return mul;
}

int calculate(int a,int b,int c){
    int max=-99999;
    if(a>=b&&a>=c) max=a;
     else if(b>=a&&b>=c) max=b;
      else if(c>=b&&c>=a) max=c;
    return max;
}
