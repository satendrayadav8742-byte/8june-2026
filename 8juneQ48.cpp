// Find Perfect No by using Function
#include<iostream>
using namespace std;
bool per(int n)
{
    int copy=n,sum=0;
    for(int i=1;i<n;i++)
    {
       if(n%i==0)
       { 
            sum+=i;
       }
    }
    if(copy==sum)
    {
        return 1;
    }
    else
    {
        return 0;
    }
} 
int main()
{
    int num;
    cout<<"Enter Your no ";
    cin>>num;
    cout<<per(num);
}