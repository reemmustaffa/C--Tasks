#include <iostream>
using namespace std;

class Shape{
    protected:
    float width;
    float height;
public:
    Shape(float w,float h){
        width=w;
        height=h;
    }

    virtual float getArea()=0;
};


class Rectangle : public Shape{
public:
    Rectangle(float w,float h):Shape(w,h){};
    float getArea(){
        return(width * height);
    }
} ;

class Triangle : public Shape {
public :
    Triangle(float w,float h):Shape(w,h){};

    float getArea(){
        return (.5* width * height);
    }
} ;
int main()
{
    Rectangle r(5,6);
    Triangle t(10,20);

    cout<<"the area of rectangle = "<<r.getArea()<<endl;
    cout<<"the area of triangle = "<<t.getArea()<<endl;

    return 0;
}
