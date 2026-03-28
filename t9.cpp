#include <iostream>
using namespace std;

int main() {
    int q;
    int d;
    int n;
    int p;
    float total, money;

    cout << "enter quarters: ";
    cin>>q;
    cout<<"enter dimes: ";
    cin>>d;
    cout<<"enter nickels: ";
    cin>>n;
    cout<<"enter pennies: ";
    cin>>p;

    money = q*0.25 + d*0.10 + n*0.05 + p*0.01;
cout<<"total money: "<<money<<endl;

   cout<<"can you pay the amount? "<<endl;
    if(money >= total)
        cout << "yes";
    else
        cout << "no";

    return 0;
}