#include <iostream>
using namespace std;

int main() {
    int numbers[] = {1, 2, 2, 2, 3, 4};
    int size = 6;
    int target = 2;

    int low = 0;
    int high = size - 1;
    int answer = -1;

    // Binary search for the last occurrence
    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (numbers[mid] == target) {
            answer = mid;       // Possible last occurrence
            low = mid + 1;      // Search on the right side
        } 
        else if (target < numbers[mid]) {
            high = mid - 1;     // Search on the left side
        } 
        else {
            low = mid + 1;      // Search on the right side
        }
    }

    if (answer == -1) {
        cout << target << " is not found in the array." << endl;
    } 
    else {
        cout << "Last occurrence of " << target << " is at index " << answer << endl;
    }

    return 0;
}