#include<iostream>
using namespace std;

int main() {
    int n;
    int sum = 0;

    cout<< "Enter the number upto which you want the \nsum of numbers divisible by 3!!"<< endl;
    cout <<"Enter the number:";
    cin>> n;

    for (int i=1; i<=n; i++) {
        if (i%3 == 0) {
            sum += i;
        }
    }
    
    cout << "The sum of numbers is :" << sum << endl;


    return 0;

}