#include <iostream>
using namespace std;

int fibonacci(int n) {
    int first = 1;
    int second = 1;
    int next;

    if (n == 1 || n == 2) {
        return 1;
    }

    for (int i = 3; i <= n; i++) {
        next = first + second;
        first = second;
        second = next;
    }

    return second;
}

int main() {
    int n;

    cout << "Enter which Fibonacci number you want: ";
    cin >> n;

    cout << "The " << n << "th Fibonacci number is: " << fibonacci(n) << endl;

    return 0;
}