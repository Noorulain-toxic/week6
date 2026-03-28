#include <iostream>
using namespace std;

int main() {
    char str[200];

    cout << "Enter string : ";
    cin.getline(str, 200);

    for(int j = 0; str[j] != '\0'; j++) {
        if(str[j]=='a'||str[j]=='e'||str[j]=='i'||str[j]=='o'||str[j]=='u'||
           str[j]=='A'||str[j]=='E'||str[j]=='I'||str[j]=='O'||str[j]=='U') {
            continue;
        }
        cout << str[j];
    }

    return 0;
}