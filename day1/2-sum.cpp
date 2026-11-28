#include <iostream>
using namespace std;

int sum(int n1=0,int n2=0,int n3=0,int n4=0);

int main(){
    cout<<"the sum of two numbers = "<<sum(5+6)<<endl;
    cout<<"the sum of three numbers = "<<sum(5+6+9)<<endl;
    cout<<"the sum of four numbers = "<<sum(5+6+6+15)<<endl;
    return 0;
}

int sum(int n1,int n2,int n3,int n4){
    return (n1+n2+n3+n4);
}
