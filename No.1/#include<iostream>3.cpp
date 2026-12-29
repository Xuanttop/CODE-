#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    if(n==0){
        cout<<n<<"是回文数"<<endl;
    }
    if(n!=0){
        int rev=0;
        rev=(n%10);
        if(n==(rev+(n-rev))){
            cout<<"是回文数"<<endl;
        }
        else{
            cout<<"不是回文数"<<endl;
        }
    }
}