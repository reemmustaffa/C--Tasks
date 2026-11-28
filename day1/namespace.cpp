#include <iostream>
using namespace std;
#include <string>
#include <iomanip>


namespace Savings{
    int balance=5000;

        int deposit(int x){

            balance += x;
            return balance;;
    }
    int withdraw(int y){
      if(y>balance) {
        cout << "Cannot withdraw this amount from Savings!\n";
        return balance;
        }
        else {
                balance-=y;

                return balance;};
    }
}
namespace Current{
    int balance=2000;

    int deposit(int x){

            balance += x;
            return balance;;
    }
    int withdraw(int y){
        if(y>balance) {
        cout << "Cannot withdraw this amount from Savings!\n";
        return balance;
        }
        else {
                balance-=y;

                return balance;};
}
}
int balance=8000;

int main(){
    int amount;
    printf("enter the amount you want to deposit : ");
    cin>>amount;

    Savings::deposit(amount);
    Current::deposit(amount);

   cout << "\nBalances after deposit:\n";
   cout << "Savings balance = " << Savings::balance << endl;
   cout << "Current balance = " << Current::balance << endl;
   cout << "Global balance = " << ::balance << endl;

     printf("enter the amount you want to withdraw : ");
    cin>>amount;

    Savings::withdraw(amount);
    Current::withdraw(amount);

     cout << "\nBalances after withdrawal:\n";
     cout << "Savings balance = " << Savings::balance << endl;
     cout << "Current balance = " << Current::balance << endl;
     cout << "Global balance = " << ::balance << endl;
    return 0;
}
