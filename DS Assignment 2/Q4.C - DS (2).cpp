#include <iostream>
#include <string>
using namespace std;

int main() {
    string str;
    cout << "Enter a string: ";
    getline(cin, str);

    string result = "";

    // Step 1: Traverse each character
    for (int i = 0; i < str.length(); i++) {
        char ch = str[i];
        // Step 2: Check if it's a vowel
        if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
            ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U') {
            // Skip vowel (do not add to result)
            continue;
        } else {
            result += ch; // Add consonant to result
        }
    }

    cout << "String without vowels = " << result << endl;
    return 0;
}
