#include<iostream>
using namespace std;

class SimpleCircle
{
private:
    int *itsRadius;
public:
    SimpleCircle();
    SimpleCircle(int);
    SimpleCircle(const SimpleCircle &);
    ~SimpleCircle();
    void setRadius(int);
    int getRadius() const;
};

SimpleCircle::SimpleCircle()
{
    itsRadius = new int(5);
}

SimpleCircle::SimpleCircle(int radius)
{
    itsRadius = new int(radius);
}

SimpleCircle::SimpleCircle(const SimpleCircle &res)
{
    itsRadius = new int(*res.itsRadius);
}

SimpleCircle::~SimpleCircle()
{
    delete itsRadius;
}

void SimpleCircle::setRadius(int radius)
{
    *itsRadius = radius;
}

int SimpleCircle::getRadius() const
{
    return *itsRadius;
}

int main()
{
    SimpleCircle Circle1, Circle2(9);
    cout << Circle1.getRadius() << endl;
    cout << Circle2.getRadius() << endl;
    return 0;
}