#include<iostream>
using namespace std;
int main(){
    int n,a;
    cin>>n>>a;
    long long sum=0;
    long long temp=0;
    for(int i=1; i<=n; i++){
        temp=temp*10+a;
        sum+=temp;
    }
    cout<<sum<<endl;
}
