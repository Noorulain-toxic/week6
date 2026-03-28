#include<iostream>
using namespace std;
int main(){
    int n;
    int numbers[n];
    cout<<"how many numbers do you want to enter? "<<endl;
    cin>>n;
    for(int i=0; i<n; i++){
    cout<<"enter the number "<<i+1<<": ";
    cin>>numbers[i];
    }
        cout<<"the numbers you entered are: "<<endl;
        for(int j=0; j<n; j++){
            cout<<j+1<<":"<<numbers[j]<<endl;
        }
        

    return 0;
}