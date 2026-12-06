#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
#include <string>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    cin >> s; 

    string st; 

    for (char c : s) {
        if (c == '(' || c == '[' || c == '<') {
            st.push_back(c);
        }
        else {
            if (st.empty()) {
                cout << "No\n";
                return 0;
            }

            char top = st.back(); 


            if ((c == ')' && top == '(') ||
                (c == ']' && top == '[') ||
                (c == '>' && top == '<')) {
                st.pop_back(); 
            }
            else {
                cout << "No\n";
                return 0;
            }
        }
    }

    if (st.empty()) {
        cout << "Yes\n";
    }
    else {
        cout << "No\n"; 
    }

    return 0;
}