#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string s;
    cin >> s;
    bool applyRule = true;

    for (int i = 1; i < s.length(); i++) {
        if (islower(s[i])) {
            applyRule = false;
            break; 
        }  
    }    

    if (applyRule) {
        for (int i = 0; i < s.length(); i++) {
            if (isupper(s[i])) {
                s[i] = tolower(s[i]);
            } else {
                s[i] = toupper(s[i]);
            }
        }
    }

    cout << s << endl;
    return 0;
}