// by function palidrome no
#include <iostream>
using namespace std;
void pali(int n)
{
    int copy=n,rev=0;
    while(n!=0)
    {
        int rem=n%10;
        rev=rev*10+rem;
        n/=10;
    }
    if(rev==copy)
    {
        cout<<"Palidrome NO "<<copy;
    }
    else
    {
        cout<<"Not palidrome No";
    }    
    return ;
}
int main()
{
    int num;
    cout<<"Enter your No ";
    cin>>num;
    pali(num);
}