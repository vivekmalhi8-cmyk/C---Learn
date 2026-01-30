#include<iostream>
using namespace std;
int main()
{
    int n;
    cout <<"Enter any Number: ";
    cin>>n;
    int rem;
    int sum=0;
    while(n>0)
    {
        rem = n%10;
        if(rem %2 == 0) sum+=rem;
        n /= 10;
    }
    cout <<"Sum of Even Digits is: "<<sum;
}