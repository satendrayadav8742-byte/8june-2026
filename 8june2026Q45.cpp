//Palidrome no by function
#include <iostream>
using namespace std;
void fib(int n)  //No of Term 
{
    int first=1,second=0,sum;
    
    for(int i=1;i<=n;i++)
    { 
        if (n==1)
       {
            cout<<"0"<<" ";
        }
        else if (n==2)
        {
            cout<<"1"<<" ";
        }
        else
        {
            sum=first+second;
            second=first;
            first=sum;
            cout<< sum <<" ";
        }   
    }
}
int main()
{
    int num;
    cout<<"Enter your no of term you print ";
    cin>>num;
    fib(num);
    return 0;
}