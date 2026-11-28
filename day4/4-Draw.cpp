#include <iostream>
#include <graphics.h>
using namespace std;

class Shape
{
public:
    int color;
public:
    Shape(int c)
    {
        color = c;
    }

    virtual void Draw()=0;


};

class Circle : public Shape
{
public :
    int x,y,radius;

    Circle(int a, int b, int r,int c) : Shape (c)
    {
        x=a;
        y=b;
        radius=r;
    }

    void Draw()
    {
        setcolor(color);
        circle(x,y,radius);

    }
};

class Line : public Shape
{
public:

    int x1,y1,x2,y2;

    Line(int a, int b, int c , int d,int cc) : Shape (cc)
    {
        x1=a;
        y1=b;
        x2=c;
        y2=d;
    }

    void Draw()
    {
        setcolor(color);
        line(x1,y1,x2,y2);

    }
};

class Rect : public Shape
{
public :
    int x1,y1,x2,y2;

    Rect(int a, int b, int c , int d,int cc) : Shape (cc)
    {
        x1=a;
        y1=b;
        x2=c;
        y2=d;
    }

    void Draw()
    {
        setcolor(color);
        rectangle(x1,y1,x2,y2);

    }
};

int main()
{
    initwindow(800,600,"Shapes");
    int c_l,c_c,c_r;
     cout<<"enter the color for line "<<endl;
    cin>>c_l;
    cout<<"enter the color for circle "<<endl;
    cin>>c_c;
    cout<<"enter the color for rectangle "<<endl;
    cin>>c_r;
    Line l(250,100,400,200,c_l);
    Circle c(150,150,50,c_c);
    Rect r(450,100,650,250,c_r);


    l.Draw();
    c.Draw();
    r.Draw();

    getch();
    closegraph();

    return 0;
}
