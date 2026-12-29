#include<iostream>
using namespace std;
int main(){
    int rabbit=1;
    for(int i=1; i<=10; i++){
        rabbit=(rabbit+1)*2;
    }
    cout<<rabbit<<endl;
    return 0;
}