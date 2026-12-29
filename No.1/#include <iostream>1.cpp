#include <iostream>
using namespace std;
int main(){
    double profit;
    cin>>profit;
    double sum=0;
    double b1=(100000*0.1);
    double b2=(b1+100000*0.075);
    double b4=(b2+200000*0.05);
    double b6=(b4+200000*0.03);
    double b10=(b6+400000*0.015);
    if (profit<=100000)
        sum=profit*0.1;
    else if (profit<=200000)
        sum=(b1+(profit-100000)*0.075);
    else if (profit<=400000)
        sum=(b2+(profit-200000)*0.05);
    else if (profit<=600000)
        sum=(b4+(profit-400000)*0.03);
    else if (profit<=1000000)
        sum=(b6+(profit-600000)*0.015);
    else
        sum=(b10+(profit-1000000)*0.01);
    cout<<sum<<'\n';
}
