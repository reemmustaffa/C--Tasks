#include <iostream>
using namespace std;

int mul(int x,int y);
int mul(int x,int y,int z);

int main(){
    int x,y,z;

    cout<<"enter the numbers : ";
    cin>>x>>y>>z;

    cout<<"the multiplication of two numbers "<<x<<" * "<<y<<" = "<<mul(x,y)<<endl;
    cout<<"the multiplication of three numbers "<<x<<" * "<<y<<" * "<<z<<" = "<<mul(x,y,z)<<endl;


    return 0;
}

int mul(int x,int y){
    return (x*y);
}

int mul(int x,int y,int z){
    return (x*y*z);
}
