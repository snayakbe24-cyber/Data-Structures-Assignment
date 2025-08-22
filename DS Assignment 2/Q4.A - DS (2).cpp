#include <iostream>
#include <string>   // To use C++ string class
using namespace std;

int main() {
    // Step 1: Declare two strings
    string str1, str2;

    // Step 2: Input both strings from user
    cout << "Enter first string: ";
    getline(cin, str1); // getline allows spaces also
    cout << "Enter second string: ";
    getline(cin, str2);

    // Step 3: Concatenate str2 to str1
    // In C++, '+' operator adds two strings
    string result = str1 + " " + str2;

    // Step 4: Display result
    cout << "Concatenated string = " << result << endl;

    return 0;
}

