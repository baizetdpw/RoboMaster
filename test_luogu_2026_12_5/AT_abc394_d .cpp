#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
#include <string>

using namespace std;

int main() {
    // 优化输入输出速度
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    cin >> s; // 读取字符串

    string st; // 用 string 模拟栈

    for (char c : s) {
        // 遇到左括号，入栈
        if (c == '(' || c == '[' || c == '<') {
            st.push_back(c);
        }
        // 遇到右括号
        else {
            // 如果栈为空，说明没有对应的左括号，不合法
            if (st.empty()) {
                cout << "No\n";
                return 0;
            }

            char top = st.back(); // 获取栈顶元素

            // 判断栈顶左括号是否与当前右括号匹配
            if ((c == ')' && top == '(') ||
                (c == ']' && top == '[') ||
                (c == '>' && top == '<')) {
                st.pop_back(); // 匹配成功，弹出栈顶
            }
            else {
                // 类型不匹配，比如出现了 "([)]"，不合法
                cout << "No\n";
                return 0;
            }
        }
    }

    // 遍历结束后，如果栈为空，说明全部匹配成功
    if (st.empty()) {
        cout << "Yes\n";
    }
    else {
        cout << "No\n"; // 还有剩余的左括号没被匹配，不合法
    }

    return 0;
}