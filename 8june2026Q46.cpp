//function of armstrong no
# include <iostream>
#include<cmath>
using namespace std;
void arms(int n)
{
    int count=0,copy=n,sum=0, copy2=n;
    while(n!=0)
    {
        n=n/10;
        count++;
    }
    while(copy!=0)
    {
        int rem=copy%10;
        sum+=(int)(pow(rem,count)+0.5);
        copy/=10;
        
    }
    if(sum==copy2)
    {
        cout<<"Armstrong no";
        return ;
    }
    else  
    {
        cout<<"Not armstrong no";
        return ;
    }
    
}
int main()
{
    int num;
    cout<<"Enter your no ";
    cin>>num;
    arms(num);
}    