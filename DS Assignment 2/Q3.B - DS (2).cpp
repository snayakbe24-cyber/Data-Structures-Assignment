#include <iostream>
using namespace std;

int findMissing(int arr[], int n) {
    int low = 0, high = n-2; // since array has n-1 elements

    while (low <= high) {
        int mid = (low + high) / 2;

        if (arr[mid] == mid + 1) {
            // Left half is correct → search right half
            low = mid + 1;
        } else {
            // mismatch → missing number on left
            high = mid - 1;
        }
    }

    return low + 1;  // missing number
}

int main() {
    int n;
    cout << "Enter value of n: ";
    cin >> n;

    int arr[n-1];  // array has n-1 elements
    cout << "Enter " << n-1 << " sorted elements: ";
    for (int i = 0; i < n-1; i++) {
        cin >> arr[i];
    }

    cout << "Missing number is: " << findMissing(arr, n) << endl;

    return 0;
}
