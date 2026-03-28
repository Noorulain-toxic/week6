#include <iostream>
using namespace std;

int main() {
    char string[100];

    cout << "Enter text: ";
    cin.getline(string, 100);
   

    cout << "something " << string;

    return 0;
}