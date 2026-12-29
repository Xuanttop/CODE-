#include<iostream>
using namespace std;
int count(char *str)
{
    int num=0;
    for(int i=0; str[i]; i++)
    {
        if((str[i]>='a' && str[i]<='z') || (str[i]>='A' && str[i]<='Z'))
            num++;
    }
    return num;
}
int main()
{
    char str[1005];
    cin.getline(str,1005);
    cout<<count(str)<<endl;
    return 0;
}
