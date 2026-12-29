#include<iostream>
using namespace std;
int main(){
    int score;
    cin>>score;
    if(score>=9 && score<=10){
        cout<<"经典"<<'\n';
    }
    if(score>=7 && score<=8){
        cout<<"非常好"<<'\n';
    }
    if(score>=5 && score<=6){
        cout<<"一般"<<'\n';
    }
    if(score<5){
        cout<<"烂片"<<'\n';
    }
}