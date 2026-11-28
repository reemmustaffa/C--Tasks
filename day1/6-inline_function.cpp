#include <iostream>
using namespace std;


inline double calculateBonus(double salary,double rate);
double calculateNetSalary(double salary,double bonusRate=.010,double taxRate=0.05);
void increaseSalary(double &salary,double percentage);


int main(){
    string name;
    double salary,rate,bonusRate,taxRate,percentage;

    cout<<"enter employee name : ";
    cin>>name;

    cout<<"enter salary and rate  :  ";
    cin>>salary>>rate;



    cout<<"Employee name : "<<name<<endl;

    cout<<"bonus = "<<calculateBonus(salary,rate)<<endl;
    cout<<"net salary = "<<calculateNetSalary(salary)<<endl;

    cout<<"enter bonus rate : ";
    cin>>bonusRate;

    cout<<"net salary = "<<calculateNetSalary(salary,bonusRate)<<endl;


     cout<<"enter tax rate : ";
    cin>>taxRate;

    cout<<"net salary = "<<calculateNetSalary(salary,bonusRate,taxRate)<<endl;


    cout<<"enter the percentage : ";
    cin>>percentage;

    increaseSalary(salary,percentage);

    cout<<"increase in salary = "<<salary<<endl;



    return 0;
}

double calculateBonus(double salary,double rate){
    return (salary*rate);

}

double calculateNetSalary(double salary,double bonusRate,double taxRate){
    double bonus=calculateBonus(salary,bonusRate);
    double tax=salary*taxRate;

    return (salary+bonus-tax);
}

void increaseSalary(double &salary,double percentage){
    salary=salary+(salary*percentage);
}


