#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
#include <string>

using namespace std;

int main() {
    string s;
    cin >> s;

    for (char& c : s) {
        // 如果该字符是小写字母
        if (c >= 'a' && c <= 'z') {
            c = c - 'a' + 'A'; // 转为大写，或者直接 c = c - 32;
        }
    }

    cout << s << "\n";
    return 0;
}


