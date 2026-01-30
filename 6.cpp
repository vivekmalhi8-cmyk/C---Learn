#include<iostream>
using namespace std;
int main()
{
    int n,digit=0;
    cout <<"Enter number for digit count"<<endl;
    cin>>n;
    while(n>0)
    {
        n /= 10;
        digit++;
    }
    cout <<"Number of digits are: "<<digit;
}