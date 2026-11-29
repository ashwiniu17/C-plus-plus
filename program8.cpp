#include <iostream>
using namespace std;

class Shape
{
    public:
    void display()
    {
        cout<<"This s a shape"<<endl;
    }
};

class Polygon : public Shape
{
    public:
    void display()
    {
        cout<<"Polygon is a shape"<<endl;
    }
};

class Rectangle : public Polygon
{
    public:
    void display()
    {
        cout<<"Rectangele is a polygon"<<endl;
    }
};

class Triangle : public Polygon
{
    public:
    void display()
    {
        cout<<"This Trianle is a polygon"<<endl;
    }
};

class Square : public Rectangle
{
    public:
    void display()
    {
        cout<<"Square is a rectangle"<<endl;
    }
};

int main()
{
    Shape s;
    Polygon p;
    Rectangle r;
    Triangle t;
    Square sq;

    cout<<"\n Calling the function by object of eacj of the classes\n";
    s.display();
    p.display();
    r.display();
    t.display();
    sq.display();

    return 0 ;
}