#include<iostream>
using namespace std;

#define PI 3.14
class Shape
{
    public:
    Shape(){}
    ~Shape(){}
    virtual double getArea()=0;
};
class Circle:public Shape
{
    private:
    double radius;
    public:
    Circle(double r):radius(r){}
    ~Circle(){}
    double getArea(){return PI*PI*radius;}
};
class Rectangle:public Shape
{
    private:
    double length;
    double width;
    public:
    Rectangle(double l,double w):length(l),width(w){}
    ~Rectangle(){}
    double getArea(){return length*width;}
};
class Square:public Rectangle
{
public:
    Square(double length) : Rectangle(length, length) {}
    ~Square() {}
};

int main()
{
    Shape *shapes[] = {
        new Circle(2),
        new Rectangle(3, 4),
        new Square(5)};

    for (Shape *shape : shapes)
    {
        cout << shape->getArea() << endl;
        delete shape;
    }

    return 0;
}