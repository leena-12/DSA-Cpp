#include <iostream>
using namespace std;

int main () {

    int n ;
    
    cout << "Enter the Number :";
    cin>> n;

    for (int i=0; i<n; i++){

        for (int j=0; j <i+1 ; j++) {
            cout  << "*";
             
        }
        cout << endl;
    }

    for (int i=0; i<n; i++){

        for (int j=0; j <i+1 ; j++) {
            cout  << i+1 << " ";
             
        }
        cout << endl;
    }
    
    char ch = 'A' ;
    for (int i=0; i<n; i++){
        
        for (int j=0; j < i ; j++) {
            cout  << ch << " ";
             
        }
        ch++;
        cout << endl;
    }

    for (int i=0; i<n; i++){

        for (int j= i+1; j >0 ; j--) {
            cout  << i+1 << " ";
             
        }
        cout << endl;
    }



    return 0;
}
