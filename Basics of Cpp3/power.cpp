#include<iostream>
using namespace std;


int main () {
    int n;
    cout << "Enter a number:";
    cin >> n ;

    if (n <= 0) {
        cout << "The number is invalid.";
}
else {
    while (n > 1) {
        if (n % 2 != 0) {
            cout << "The number is not the power of 2.";
        }
        n = n / 2;
    }

    cout << "The number is a power of 2.";
    

}



    

    return 0;


}