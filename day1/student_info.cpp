#include <iostream>
using namespace std;
#include <string>
#include <iomanip>

int main(){

    string fullname;
    int age;
    int marks[3];
    bool status;

    int total=0;
    float avg=1;
    string result;

    cout<<"enter fullname : ";
    getline(cin,fullname);

    cout<<"enter your  age: ";
    cin>>age;

    for(int i=0;i<3;i++){
        cout<<"enter the mark  ["<<i<<"] : ";
        cin>>marks[i];
    }
    cout<<"Are you in scholarship ? ";
    cin>>boolalpha>>status;


    for(int i=0;i<3;i++){
        total+=marks[i];
    }
    avg=total/3.0;
    if(avg>=50) result="Passed";
    else result="Failed";

    cout<<"============"<<endl;

    cout<<"Student: "<<fullname<<endl;
    cout<<"Age: "<<age<<endl;
    cout<<"Total Marks: "<<total<<endl;
    cout<<"Average: "<<setprecision(4)<<avg<<endl;
    cout<<"Result: "<<result<<endl;
    cout<<"Scholarship: "<<boolalpha<<status<<endl;
    return 0;
}
