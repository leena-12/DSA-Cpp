# include<iostream>
using namespace std;

int main (){

    char ch;
    cout << "Enter the  character :";
    cin >> ch;

    if (ch >= 'a' && ch <= 'z'){
        cout << "The character is in lowercase.\n";
    } else {
        cout << "The character is in uppercase.\n";

    }
    
    int n;
    int sum =0 ;

    cout << "Enter the value for n :";
    cin >> n;

    for (int i =1; i<=n; i++) {
        sum += i;
    }


   int i = 1;
    while (i <= n) {
        sum = sum + i;
        i++;
    }

    cout << "The sum up to n numbers is: " << sum << endl;

    cout << "The sum upto n numbers is :" << sum << endl;

    return 0;
}

