#include <iostream>
using namespace std;

class Animal
{
protected:

    string name;
    int age;

public :
    void set_value(string n,int a){
        name=n;
        age=a;
    }
};


class Zebra : public Animal {
    string place;
public:
    void set_place(string p){
    place =p;
    }
    void display(){
        cout<<"the name of the animal : "<<name<<endl;
        cout<<"the age of the animal : " <<age<<" years "<<endl;
        cout<<"the place  of the animal : " <<place<<endl;
    }
};

class Dolphin : public Animal {
    string place;
public:
    void set_place(string p){
    place =p;
    }
    void display(){
        cout<<"the name of the animal : "<<name<<endl;
        cout<<"the age of the animal : " <<age<<" years "<<endl;
        cout<<"the place  of the animal : " <<place<<endl;

    }
};

int main()
{
    Zebra z;
    z.set_value("zebra",2);
    z.set_place("Egypt");

    Dolphin d;
    d.set_value("dolphin",4);
    d.set_place("china");

    z.display();
    cout<<"--------------------------------"<<endl;
    d.display();

    return 0;
}
