#include <iostream>
using namespace std;

int main() {

    cout<<"Hello Leena!" << "\n";
    cout<<"Hello Student!" << endl;

    int age = 25;
    cout<< sizeof(age) << endl;

    float pi = 3.14;
    cout<< sizeof(float) << endl;

    double big = 2500000000000000;
    cout<< sizeof(double) << endl;

    bool tf = true;
    cout<< sizeof(tf) << endl;

    char word = 'A';
    cout<< sizeof(word) << endl;

    double price = 134.50;

    int newPrice = (int)price ;
    cout<< newPrice << endl;

    return 0;
}
