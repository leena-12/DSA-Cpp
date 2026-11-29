# include<iostream>
using namespace std;

int main (){

    int n;
    bool isPrime = true ;

    cout << "Enter the value for n to check if it is  prime or not!"<< endl;
    cout << "Enter the value for n :";
    cin >> n;

    for (int i =2; i<=n-1; i++) {

        if (n %i == 0){
            isPrime = false;
            break;
    }
}

if(isPrime == true) {
    cout << "It  is a prime number.\n";
} else {
    cout << "It is not a prime number.\n ";
}

return 0;

}