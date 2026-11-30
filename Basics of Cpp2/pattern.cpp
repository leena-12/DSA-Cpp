#include <iostream>
using namespace std;

int main () {

    int n ;
    
    cout << "Enter the Number :";
    cin>> n;

    for (int i = 1; i<=5; i++) {
        
        for (int j=1; j<=n; j++) {
            cout << "*";
        }
        cout << endl;
    }
    
    for (int i = 0; i<=n ; i++) {
        char ch = 'A' ;
        for ( int j=0; j<=n; j++) {
            cout << ch;
            ch = ch +1;
        }
        cout << endl;
    }
    

    
    return 0;
}