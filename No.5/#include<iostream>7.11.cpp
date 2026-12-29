#include<iostream>
using namespace std;
class BaseClass
{
    public:
    void fn1();
    void fn2();
};
class DerivedClass:public BaseClass
{
    public:
    void fn1();
    void fn2();
};
void BaseClass::fn1()
{
    cout<<"BaseClass::fn1()"<<endl;
};
void BaseClass::fn2()
{
    cout<<"BaseClass::fn2()"<<endl;
};
void DerivedClass::fn1()
{
    cout<<"DerivedClass::fn1()"<<endl;
};
void DerivedClass::fn2()
{
    cout<<"DerivedClass::fn2()"<<endl;
};

int main()
{
    DerivedClass dDerivedClass;
    dDerivedClass.fn1();
    dDerivedClass.fn2();
    BaseClass *bp=&dDerivedClass;
    DerivedClass *dp=&dDerivedClass;
    bp->fn1();
    bp->fn2();
    dp->fn1();
    dp->fn2();
    return 0;
}