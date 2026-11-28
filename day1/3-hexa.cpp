#include <iostream>
using namespace std;
#include <string>
#include <iomanip>

int main(){
    int num;


   do{
    cout<<"enter the number : ";
    cin>>num;

     cout<<left<<dec<<setw(15)<<"Decimal:"<<right<<setw(15)<<num<<endl;
    cout<<left<<setw(15)<<"Octal:"<<setw(15)<<right<<showbase<<setbase(8)<<num<<endl;
    cout<<left<<setw(15)<<"Hexadecimal:"<<right<<setw(15)<<showbase<<uppercase<<hex<<num<<endl;

    } while(num!=0);




     return 0;
}
