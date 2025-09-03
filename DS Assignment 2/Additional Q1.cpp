#include <bits/stdc++.h>
using namespace std;

/*
Problem: Count pairs (i, j) such that i < j and |arr[i] - arr[j]| = k

Approach:
1. Sort the array
2. Use two pointers (i, j) to find pairs
   - If difference == k → count++
   - If difference < k → move j++
   - If difference > k → move i++
*/

int countPairsWithDiffK(vector<int> &arr, int k) {
    sort(arr.begin(), arr.end());  // Sort array for two-pointer technique
    int n = arr.size();
    int i = 0, j = 1, count = 0;

    while (i < n && j < n) {
        if (i == j) j++;  // Avoid comparing same element

        int diff = arr[j] - arr[i];

        if (diff == k) {
            count++;
            i++;
            j++;
        } else if (diff < k) {
            j++;
        } else {
            i++;
        }
    }
    return count;
}

int main() {
    int n, k;
    cout << "Enter size of array: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter K: ";
    cin >> k;

    cout << "Count of pairs = " << countPairsWithDiffK(arr, k) << endl;

    return 0;
}

