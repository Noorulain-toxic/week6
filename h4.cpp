#include<iostream>
using namespace std;
main()
{
    string name[5];
    cout<<"enter the names of students "<<endl;
    for(int j=0;j<5;j++)
    {
    getline(cin,name[j]);
    }
    cout<<"Name of the students are "<<endl;
    for(int j=0;j<5;j++)
    {
    cout<<name[j]<<endl;
    }
}