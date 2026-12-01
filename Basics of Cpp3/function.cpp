#include<iostream>
using namespace std;

void value() {
    cout << "Hello";

}

int sum (int a,int b) {
    int s = a+b;
    return s;
}

int main() {

    value();
    cout << sum(10,5) << endl;
    return 0;
 
}