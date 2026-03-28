#include<iostream>
using namespace std;
main()
{
    int n,sum=0;
    cout<<"enter the number of elments ";
    cin>>n;
    cout<<"enter the numbers "<<endl;
      for(int j=1;j<=n;j++)
    {
        int num[n];
        cin>>num[j];
        sum=sum+num[j];
    }
cout<<"sum of the numbers is "<<sum;
}