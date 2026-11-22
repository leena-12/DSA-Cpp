#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void removeDuplicates(vector<int> &arr) {
    sort(arr.begin(), arr.end());

    vector<int> result;

    for (int i = 0; i < arr.size(); i++) {
        if (i == 0 || arr[i] != arr[i - 1]) {
            result.push_back(arr[i]);
        }
    }

    arr = result;
}

int main() {
    vector<int> arr = {1, 2, 2, 3, 3, 4};

    cout << "Original array: ";

    for (int i = 0; i < arr.size(); i++) {
        cout << arr[i] << " ";
    }

    cout << endl;

    removeDuplicates(arr);

    cout << "After removing duplicates: ";

    for (int i = 0; i < arr.size(); i++) {
        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}