#include<iostream>
using namespace std;
int main(){
    int numbers[5];
  
    for(int count=0; count < 5; count=count+1)
    {
        cout<<"enter the number: ";
        cin>>numbers[count];

    }
cout<<"the 1st element in array is: "<<numbers[0]<<endl;
cout<<"the last element in array is: "<<numbers[4]<<endl;
return 0;
}