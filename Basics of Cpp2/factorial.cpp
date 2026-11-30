#include<iostream>
using namespace std;

int main() {
    int n ;
    int factorial = 1 ;

    cout <<"Enter the number ot print it's factorial :";
    cin>> n;

    for (int i =1 ; i<=n; i++) {
        factorial = factorial*i;
    }

    cout << "The factorial of the number is :"<< factorial <<endl;

    return 0;
}
