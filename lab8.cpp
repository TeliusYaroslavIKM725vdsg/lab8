#include <iostream>
using namespace std;

int main() {
    int countpal[10];
    bool palindrome = true;

    cout << "input 10 numbers ";
    for (int i = 0; i < 10; i++) {
        cin >> countpal[i];
    }

    cout << "Array ";
    for (int i = 0; i < 10; i++) {
        cout << countpal[i] << " ";
    }
    cout; 
   

    for (int i = 0; i < 5; i++) {
        if (countpal[i] != countpal[9 - i]) {
            palindrome = false;
            break;
        }
    }

    if (palindrome) {
        cout << " coutpol ,is a palindrome";
    } else {
        cout << " coutpol ,is NOT a palindrome";
    }

    return 0;
}