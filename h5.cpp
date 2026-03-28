#include<iostream>
using namespace std;
main()
{
    char letter;
    int n,count=0;
    cout<<"enter the number of customers ";
    cin>>n;
    string name[n];
    cout<<"enter the name of the customers "<<endl;
    for(int j=0;j<n;j++)

    {
        cin.ignore();
        getline(cin,name[j]);
    }
    cout<<"enter a letter to check ";
    cin>>letter;
    for(int j=0;j<n;j++)
    {
        if(name[j][0]==letter)
        {
            count++;
        }
    }
    cout<<"total customers whose name starts with "<<letter<<" are "<<count;
}