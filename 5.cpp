#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "";
    cin>>n;
    int ans;
    for(int i=0;i<n;i++)
    {
        cout <<"Scaning bag number: "<<i+1<<endl;
        cout <<"IF Suspicious Enter 1";
        cin>>ans;
        if(ans==1)
        {
            cout<<"Suspcious found";
            return 0;
        }else{
            continue;
        }
    }
    cout << "All are Cleared";
}