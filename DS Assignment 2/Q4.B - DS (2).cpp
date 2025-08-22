#include <iostream>
#include <string>
using namespace std;

int main() {
    string str;
    cout << "Enter a string: ";
    getline(cin, str);

    // Step 1: Find length of string
    int n = str.length();

    // Step 2: Reverse by swapping characters
    // Swap first with last, second with second last, and so on
    for (int i = 0; i < n / 2; i++) {
        char temp = str[i];
        str[i] = str[n - i - 1];
        str[n - i - 1] = temp;
    }

    cout << "Reversed string = " << str << endl;
    return 0;
}
