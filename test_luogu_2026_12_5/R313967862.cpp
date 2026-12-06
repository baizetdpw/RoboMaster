#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
#include <string>

using namespace std;

int main() {
    string s;
    cin >> s;

    for (char& c : s) {
        if (c >= 'a' && c <= 'z') {
            c = c - 'a' + 'A'; 
        }
    }

    cout << s << "\n";
    return 0;
}


