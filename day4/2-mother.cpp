#include <iostream>
using namespace std;

class Mother{
public:
    void display(){
        cout<<"Hello Mother !"<<endl;
    }
};

class Daughter : public Mother {
public:
    void display(){
        cout<<"Hello Daughter !"<<endl;
    }
};

int main(){
    Daughter d;
    d.display();
    return 0;
}
