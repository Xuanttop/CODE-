#include<iostream>
using namespace std;
short int div(unsigned short int a, unsigned short int b)
{
     if(b!=0){
        return a/b;
     }
     else{
        return -1;
     }
}
int main(){
    unsigned short int a,b;
    cin>>a>>b;
    cout<<div(a,b);
    return 0;
}