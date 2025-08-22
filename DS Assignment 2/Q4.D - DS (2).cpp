#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of strings: ";
    cin >> n;
    cin.ignore(); // Clear input buffer

    string* strings = new string[n];

    cout << "Enter " << n << " strings:" << endl;
    for (int i = 0; i < n; i++) {
        getline(cin, strings[i]);
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (strings[j] > strings[j + 1]) {
                string temp = strings[j];
                strings[j] = strings[j + 1];
                strings[j + 1] = temp;
            }
        }
    }

    cout << "\nStrings in alphabetical order:" << endl;
    for (int i = 0; i < n; i++) {
        cout << strings[i] << endl;
    }

    delete[] strings;

    return 0;
}
