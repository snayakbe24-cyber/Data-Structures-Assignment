#include <bits/stdc++.h>
using namespace std;

/*
Problem: Duplicate each occurrence of the number 2 in an array.
- Shifting happens to the right.
- The array size remains the same (elements beyond last index are lost).

Approach:
1. Traverse the array.
2. When you find a 2, shift all elements to the right by 1.
3. Place another 2 next to it.
4. Skip over the duplicated 2 to avoid infinite duplication.
*/

void duplicateTwos(vector<int> &arr) {
    int n = arr.size();

    for (int i = 0; i < n; i++) {
        if (arr[i] == 2) {
            // Shift elements right by 1
            for (int j = n - 1; j > i; j--) {
                arr[j] = arr[j - 1];
            }

            // Place duplicate 2
            if (i + 1 < n) arr[i + 1] = 2;

            // Skip over duplicated element
            i++;
        }
    }
}

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) cin >> arr[i];

    duplicateTwos(arr);

    cout << "Modified array: ";
    for (int x : arr) cout << x << " ";
    cout << endl;

    return 0;
}
