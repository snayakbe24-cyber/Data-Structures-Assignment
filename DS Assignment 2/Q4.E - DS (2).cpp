#include <iostream>
#include <string>
using namespace std;

int main() {
    string str;
    cout << "Enter a string (with uppercase letters): ";
    getline(cin, str);

    // Step 1: Traverse string
    for (int i = 0; i < str.length(); i++) {
        char ch = str[i];
        // Step 2: Check if character is uppercase (A–Z)
        if (ch >= 'A' && ch <= 'Z') {
            // Convert to lowercase by adding 32
            // Because ASCII difference between 'A' and 'a' = 32
            str[i] = ch + 32;
        }
    }

    cout << "String in lowercase = " << str << endl;
    return 0;
}
