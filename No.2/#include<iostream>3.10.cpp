#include<iostream>
using namespace std;
int main(){
    int a,b;
    int maxn=0;
    int minn=0;
    cin>>a>>b;
    if(a>b){
        maxn=a;
        minn=b;
    }
    else{
        maxn=b;
        minn=a;
    }
    for(int i=0; i<maxn; i++){
       if(a%i==0 && b%i==0){
        cout<<i<<endl;
       }
       if(i==maxn-1){
        cout<<"没有最大公约数"<<endl;
       }
       if(i==1){
        cout<<"最大公约数是1"<<endl;
       }
       if(i==maxn-1 && a%i!=0 && b%i!=0){
         cout<<"没有最大公约数"<<endl;
       }
       if(maxn%minn==0){
        cout<<"最小公倍数是"<<maxn<<endl;
       }
       if(maxn!=0 && minn!=0 && maxn%minn!=0){
        cout<<"最小公倍数是"<<minn*maxn<<endl;
       }
    }
    return 0;
}