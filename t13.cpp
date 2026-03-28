#include<iostream>
using namespace std;
main()
{
    int n,j;
    cout<<"enter the number of chords: ";
    cin>>n;
    string chord[100];
      cout<<"enter chords: "<<endl;
    for(j=0;j<n;j++)
    {
      cin>>chord[j];
    }
     cout<<"Jazzified chords are: ";
     for(j=0;j<n;j++){
    if((chord[j].back())!='7')
    {
       cout<<chord[j]<<"7"<<" , "; 
    }
    else
    {
        cout<<chord[j]<<" , ";
    }}
  cout<<"]";
}