# include<iostream>
using namespace std;

int main (){

    int n;
    int sum =0 ;

    cout << "Enter the value for n to print the sum of even numbers in between!"<< endl;
    cout << "Enter the value for n :";
    cin >> n;

    for (int i =1; i<=n; i++) {

        if (i %2 == 0){
        sum += i;
    }
}

// using while loop
//    int i = 1;
//     while (i <= n) {
//         if (i%2 == 0){
//             sum = sum + i;
//         }
//         i++;
//     }

    // cout << "The sum of even numbers up to n is: " << sum << endl;

    cout << "The sum of even numbers upto n is :" << sum << endl;

    return 0;
}