#include<iostream>
using namespace std;
main(){
   int size;
   cout<<"enter the size of the array: "<<endl;
   cin>>size;
   int num[size];
   cout<<"enter numbers "<<endl;
   bool special=true;
   for(int j=0; j<size; j++){
    cin>>num[j];
   }
   for(int j=0; j<size; j++){
    if(j%2==0 && num[j]%2 !=0){
    special=false;
    break;
   }
   if(j%2 !=0 && num[j]%2 ==0){
    special=false;
    break;
   }
   }
   if(special){
    cout<<"the array is special";
   }
   else 
   cout<<"the array is not special";
}