#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int a;
    for(int i=0; i<n; i++)
    {       
        a = 3;
        for(int j=1; j<=i; j++)
        {
            a *= 4; 
        }
        cout<<a<<" ,";
    }
}