#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    bool flag = true;
    for(int i=n/2; i>=2; i--)
    {
        if(n%i==0)
        {
            flag = false;
            break;
        }
    }
    if(n==1)
    {
        cout << "Neither Prime Nor Composite";
    }
    else if(flag==true)
    {
        cout << "Prime Number";
    }else{
        cout << "Composite Number";
    }
}