#include<iostream>
using namespace std;
int fun2(int m){
    return m*m*m;
}
int main(){
    for(int i=100; i<=999; i++){
        int a=i/100;
        int b=i/10%10;
        int c=i%10;
        if(fun2(a)+fun2(b)+fun2(c)==i){
            cout<<i<<endl;
        }
     return 0;
    }
}