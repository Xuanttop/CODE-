#include<iostream>
using namespace std;
class X;
class Y;
class Z;
class Y
{
    public:
    void g(X& x);
};
class X
{
    private:
    int i;
    public:
    X(int value=0):i(value){}
    friend void Y::g(X& x);
    friend class Z;
    friend void h(X& x);
    void show()
    {
        cout<<"i="<<i<<endl;
    }
};
void g(X& x)
    {
        x.i += 1;
    }
class Z
{
    public:
    void f(X& x)
    {
        x.i += 5;
    }
};
void h(X& x)
{
    x.i += 10;
}

#include<iostream>
using namespace std;
int main()
{
    X objx;
    Y objy;
    Z objz;
    objy.g(objx);
    objx.show();
    objz.f(objx);
    objx.show();
    h(objx);
    objx.show();
    return 0;
}