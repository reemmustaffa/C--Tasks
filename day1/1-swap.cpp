#include <iostream>
using namespace std;
void swap(int& x,int& y);
int main(){
    int x,y;
    cout<<"enter x & y : ";
    cin>>x>>y;

    cout<<"before swap = "<<x<<" "<<y<<endl;
    swap(x,y);

     cout<<"after swap = "<<x<<" "<<y<<endl;
    return 0;
}

void swap(int& x,int& y){
    int temp;
    temp=x;
    x=y;
    y=temp;
}
