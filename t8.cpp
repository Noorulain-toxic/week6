#include <iostream>
using namespace std;

int main() {
    int a[2], b[100], n;

    cout << "Enter any two  elements for 1st array: ";
    cin >> a[0] >> a[1];

    cout << "Enter the number of elements for 2nd array: ";
    cin >> n;

    for(int j = 0; j < n; j++) {
        cin >> b[j];
    }

    cout << a[0] << " ";

    for(int j = 0; j < n; j++) {
        cout << b[j] << " ";
    }

    cout << a[1];

    return 0;
}