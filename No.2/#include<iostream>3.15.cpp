#include<iostream>
using namespace std;
int getPower(int x, int y){
   if(y<0){
        return 0;
    }
    else{
        return x*getPower(x,y-1);
    }
}
double getPower(double x, int y){
    if(y<0){
        return 0;
    }
    else{
        return x*getPower(x,y-1);
    }
}
int main(){
    int a,b,m;
    cin>>a>>b>>m;
    cout<<getPower(a,m-1)<<endl;
    cout<<getPower(b,m-1)<<endl;
    return 0;
}