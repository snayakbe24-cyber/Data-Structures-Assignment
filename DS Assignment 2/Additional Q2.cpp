#include <bits/stdc++.h>
using namespace std;

bool solveStringSplit(string s) {
    int n = s.size();

    for (int i = 1; i < n; i++) {        // first cut
        for (int j = i + 1; j < n; j++) { // second cut
            string a = s.substr(0, i);
            string b = s.substr(i, j - i);
            string c = s.substr(j);

            // ✅ Correct conditions
            if ((b.find(a) != string::npos && c.find(a) != string::npos) ||
                (a.find(b) != string::npos && c.find(b) != string::npos) ||
                (a.find(c) != string::npos && b.find(c) != string::npos)) {
                cout << "Valid split: " << a << " | " << b << " | " << c << endl;
                return true;
            }
        }
    }
    return false;
}

int main() {
    string s;
    cout << "Enter string: ";
    cin >> s;

    if (solveStringSplit(s))
        cout << "YES" << endl;
    else
        cout << "NO" << endl;

    return 0;
}

