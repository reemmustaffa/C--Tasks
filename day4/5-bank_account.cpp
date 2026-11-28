#include <iostream>
using namespace std;

class BankAccount
{
    int acc_number;
    float balance;
public:
    BankAccount(int acc){
        acc_number=acc;
    }
    void set_balance(float b){
        if(b<0) cout<<"the balance less than 0"<<endl;
        else balance=b;
    }

    float get_balance() {return balance;}

    float deposit(float amount){
        balance+=amount;
        return balance;
    }

    float withdraw(float amount){
        if(amount > balance) {
            cout<<"the amount greater than balance" <<endl;
            return 0;
        }
        else{
            balance-=amount;
            return balance;
        }
    }

};

int main()
{
    BankAccount b(10);
    b.set_balance(2000);
    cout<<"the balance before deposit : "<<b.get_balance()<<endl;
    cout<<"the balance after deposit : "<<b.deposit(1000)<<endl;
    cout<<"the balance after deposit : "<<b.get_balance()<<endl;

    cout<<"the balance after withdraw "<<b.withdraw(500)<<endl;




    return 0;
}
