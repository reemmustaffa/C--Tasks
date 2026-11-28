#include <iostream>
using namespace std;
#include <iomanip>
#define MAX 100

class Stack{
private :
    int top;
    int data[MAX];

public:
    Stack(){
        top=-1;
    }

    void push(){
        if(top==MAX-1) {
            cout<<"the stack is full"<<endl;
            return;
        }else{
            int ele;
            cout<<"enter the element you want to push : " ;
            cin>>ele;

            top++;
            data[top]=ele;
        }

    }
    int pop(){
        if(top==-1) {
            cout<<"the stack is empty "<<endl;
            return 0;
        }else{
            return data[top--];
        }
    }

    int peek(){
         if(top==-1) {
            cout<<"the stack is empty "<<endl;
            return 0;
        }else{
            return data[top];
        }
    }
    bool isempty(){
        if(top==-1) return true;
        else return false;
    }
    bool isfull(){
        if(top==MAX-1) return true;
        else return false;
    }
};

int main(){

    Stack s1;

    s1.push();
     Stack s2(s1);
    cout<<"peek = "<<s1.peek()<<endl;
    cout<<"is full "<<boolalpha<<s1.isfull()<<endl;
     cout<<"is empty "<<boolalpha<<s1.isempty()<<endl;
    cout<<"peek  "<<s2.peek()<<endl;
    cout<<"popped = "<<s1.pop()<<endl;
    cout<<"peek s2 = "<<s2.peek()<<endl;


    return 0;
}
