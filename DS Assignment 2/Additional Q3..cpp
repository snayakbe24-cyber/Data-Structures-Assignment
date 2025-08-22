#include <bits/stdc++.h>
using namespace std;

/*
Problem: Check if two strings are anagrams.
Definition: Two strings are anagrams if one can be rearranged to form the other.

Approach:
1. If lengths differ → not anagrams.
2. Use frequency count for each character (since only lowercase letters).
3. Compare frequencies.
*/

bool areAnagrams(string s1, string s2) {
    if (s1.size() != s2.size()) return false;

    vector<int> freq(26, 0);  // count frequency of letters
    for (char c : s1) freq[c - 'a']++;
    for (char c : s2) freq[c - 'a']--;

    for (int count : freq) {
        if (count != 0) return false;
    }
    return true;
}

int main() {
    string s1, s2;
    cout << "Enter first string: ";
    cin >> s1;
    cout << "Enter second string: ";
    cin >> s2;

    if (areAnagrams(s1, s2))
        cout << "YES, they are anagrams." << endl;
    else
        cout << "NO, they are not anagrams." << endl;

    return 0;
}
anagrams
