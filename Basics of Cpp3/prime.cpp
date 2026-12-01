#include<iostream>
using namespace std;


void prime(int n) {

    bool isPrime = true;
    
    if (n <= 1) {
        bool isPrime = false;
    }

    for(int i =2 ; i < n; i++) {
        if ( n % i == 0) {
            isPrime =  false ;
            break;
        }
    }

    if (isPrime) {
        cout << "The number is prime.";
    } else {
        cout <<"The number is not prime.";
    }
}

int main() {
    int n;
    cout << "Enter the number :";
    cin >> n;

    prime(n);
    return 0;
 
}