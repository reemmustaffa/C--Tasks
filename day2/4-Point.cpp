#include <iostream>
using namespace std;
#include <iomanip>


class Point{
    int x;
    int y;

public:
    Point(){
        x=0;
        y=0;
    }

    Point(int x,int y){
        this->x=x;
        this->y=y;
    }

    Point add(Point p1,Point p2){
        Point temp;
        temp.x=p1.x+p2.x;
        temp.y=p1.y+p2.y;

        return temp;
    }
    Point sub(Point p1,Point p2){
        Point temp;
        temp.x=p1.x-p2.x;
        temp.y=p1.y-p2.y;

        return temp;
    }
    Point mul(Point p1,Point p2){
        Point temp;
        temp.x=p1.x*p2.x;
        temp.y=p1.y*p2.y;

        return temp;
    }
    void print(){
        cout<<"( "<<x<<" , "<<y<<" )"<<endl;
    }
};

int main(){
    Point p1(7,8);
    Point p2(6,10);

    Point p3;

    Point add_res=p3.add(p1,p2);
    Point sub_res=p3.sub(p1,p2);
    Point mul_res=p3.mul(p1,p2);

    cout<<left<<setw(8)<<"add = ";
    add_res.print();

    cout<<left<<setw(8)<<"sub = ";
    sub_res.print();

    cout<<left<<setw(8)<<"mul = ";
    mul_res.print();

    return 0;
}
