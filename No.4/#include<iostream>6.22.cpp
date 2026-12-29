#include<iostream>
using namespace std;
string reverse(string str)
{
    if(str.length()==0)
    {
        return "";
    }
    else if(str.length()==1)
    {
        return str;
    }
    else if(str.length()>1)
    {
        return str[str.length()-1] + reverse(str.substr(0,str.length()-1));
    }
    return str;
}
int main()
{
    string str;
    cin>>str;
    cout<<str<<endl;
    cout<<reverse(str)<<endl;
    return 0;
}