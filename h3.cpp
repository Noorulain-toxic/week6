#include<iostream>
using namespace std;
main()
{
    int n;
    cout<<"enter the  number of elements ";
    cin>>n;
    int num[n],largest,smallest;
    cout<<"enter the numbers "<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>num[i];}
        largest=num[0];
        smallest=num[0];
        for(int i=0;i<n;i++)
       { if(num[i]>largest)
        {
            largest=num[i];
        }
        if(num[i]<smallest)
        {
            smallest=num[i];
        }
    }
    cout<<"the largest number is "<<largest<<endl;
    cout<<"the Smallest number is "<<smallest;

}