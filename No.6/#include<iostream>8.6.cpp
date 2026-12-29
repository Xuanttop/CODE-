#include<iostream>
using namespace std;
#define PI 3.14
class Shape
{
    public:
    virtual void getArea()=0;
    virtual void getPerimeter()=0;
};
class Rectangle:public Shape
{
    private:
    double length;
    double width;
    public:
    Rectangle(double l, double w):length(l),width(w){}
    void getArea();
    void getPerimeter();
};
void Rectangle::getArea()
{
    cout<<length*width<<endl;
}
void Rectangle::getPerimeter()
{
    cout<<2*(length+width)<<endl;
}
class Circle:public Shape
{
    private:
    double radius;
    public:
    Circle(double r):radius(r){}
    void getArea();
    void getPerimeter();
};
void Circle::getArea()
{
    cout<<PI*radius*radius<<endl;
}
void Circle::getPerimeter()
{
    cout<<2*PI*radius<<endl;
}
int main()
{
    Shape *s1=new Rectangle(5,10);
    s1->getArea();
    s1->getPerimeter();
    Shape *s2=new Circle(7);
    s2->getArea();
    s2->getPerimeter();
    delete s1;
    delete s2;
    return 0;
}
