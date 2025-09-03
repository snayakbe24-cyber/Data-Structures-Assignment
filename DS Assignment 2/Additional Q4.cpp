#include <bits/stdc++.h>
using namespace std;

/*
Problem: Sort an array consisting of 0s, 1s, and 2s.
Approach: Dutch National Flag Algorithm
- low: boundary for 0s
- mid: current index
- high: boundary for 2s
Steps:
1. If arr[mid] == 0 → swap with arr[low], increment low and mid
2. If arr[mid] == 1 → just increment mid
3. If arr[mid] == 2 → swap with arr[high], decrement high
*/

void sort012(vector<int> &arr) {
    int low = 0, mid = 0, high = arr.size() - 1;

    while (mid <= high) {
        if (arr[mid] == 0) {
            swap(arr[low], arr[mid]);
            low++;
            mid++;
        }
        else if (arr[mid] == 1) {
            mid++;
        }
        else { // arr[mid] == 2
            swap(arr[mid], arr[high]);
            high--;
        }
    }
}

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter elements (only 0, 1, or 2): ";
    for (int i = 0; i < n; i++) cin >> arr[i];

    sort012(arr);

    cout << "Sorted array: ";
    for (int x : arr) cout << x << " ";
    cout << endl;

    return 0;
}
