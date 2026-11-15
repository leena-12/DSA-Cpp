#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    int arr[] = {1, 2, 2, 3, 1, 4, 2};
    int n = sizeof(arr) / sizeof(arr[0]);

    unordered_map<int, int> freq;

    for (int num : arr) {
        freq[num]++;
    }

    cout << "Frequency of every element:" << endl;

    for (const auto& pair : freq) {
    cout << pair.first << " occurs " << pair.second << " time(s)" << endl;
}
    return 0;
}