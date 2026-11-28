#include <iostream>
using namespace std;
#include <string>
#include <iomanip>

struct stack{
    int value;
    struct stack *next;

};

struct stack *top;
struct stack  *ptr;

int count=0;

void push();
void pop();
void peek();
void display();
void count_elements();

int main(){
    int choice ;


    do{
        cout<<"stack menu "<<endl;
        cout<<"1. Push "<<endl;
        cout<<"2. pop "<<endl;
        cout<<"3. peek "<<endl;
        cout<<"4. Display "<<endl;
        cout<<"5. Count Elements "<<endl;
        cout<<"6. Exit "<<endl;

        cout<<"enter the choice : ";
        cin>>choice;

        switch(choice){
        case 1 :
            push();
            break;
        case 2:
            pop();
            break;
        case 3:
            peek();
            break;
        case 4:
            display();
            break;
        case 5:
            count_elements();
            break;
        case 6:
            cout<<"Good bye !";
            break;
        default :
            cout<<"invalid choice " ;
            break;
        }


    }while(choice!=6);
    return 0;
}


void push(){
    int ele;
    cout<<"enter the element you insert : ";
    cin>>ele;

    top=new stack;
    top->value=ele;
    top->next=ptr;
    ptr=top;
    count ++;

}

void pop(){
    if(count!=0) {
    ptr=top;
    top=top->next;
    count --;
    delete ptr;
    }
    else return;

}

void peek(){
    if(count==0) {
        cout<<"stack is empty "<<endl;
        return;
    }else
    cout<<"the peek value = "<<top->value<<endl;
}

void display(){
    if(count==0) {
        cout<<"stack is empty "<<endl;
        return;
    }else{
        ptr=top;
        while(ptr!=NULL){
            cout<<ptr->value<<endl;
            ptr=ptr->next;
        }
    }
}

void count_elements(){
         if(count==0) {
        cout<<"stack is empty "<<endl;
        return;
    }else
    cout<<"the count of elements in stack = "<<count<<endl;
}

