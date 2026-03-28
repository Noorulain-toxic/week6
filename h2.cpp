#include<iostream>
using namespace std;
main()
{
    int n,count=0;
    cout<<"enter the  number of elements ";
    cin>>n;
    int num[n];
    for(int j=0;j<n;j++)
    {
        cout<<"enter the number "<<j+1<<": ";
        cin>>num[j];
        if(num[j]%2==0)
        {
            count++;
        }
    }
    cout<<"total even nummbers are "<<count;
}