#include <iostream>
using namespace std;
#include <iomanip>

class Stack{
private :
    int top;
    int size;
    int *ptr;

public:
    Stack(int s){
        size=s;
        ptr=new int[size];
        top=-1;

    }
    Stack(const Stack &s){
        size=s.size;
        ptr=new int[size];
        top=s.top;

        for(int i=0;i<=top;i++){
            ptr[i]=s.ptr[i];
        }
    }
    ~Stack() {
        delete []ptr;
    }

    void push(){
        if(top==size-1) {
            cout<<"the stack is full"<<endl;
            return;
        }else{
            int ele;
            cout<<"enter the element you want to push : " ;
            cin>>ele;

            top++;
            ptr[top]=ele;
        }

    }
    int pop(){
        if(top==-1) {
            cout<<"the stack is empty "<<endl;
            return 0;
        }else{
            return ptr[top--];
        }
    }

    int peek(){
         if(top==-1) {
            cout<<"the stack is empty "<<endl;
            return 0;
        }else{
            return ptr[top];
        }
    }
    bool isempty(){
        if(top==-1) return true;
        else return false;
    }
    bool isfull(){
        if(top==size-1) return true;
        else return false;
    }
};

int main(){

    Stack s1(4);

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

