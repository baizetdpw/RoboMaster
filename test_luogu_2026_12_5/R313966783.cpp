#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    // 优化输入输出流速度
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    // 如果只有1个数，最长连号肯定是1
    if (n == 1) {
        cout << 1 << "\n";
        return 0;
    }

    int max_len = 1;
    int current_len = 1;

    for (int i = 1; i < n; ++i) {
        // 如果后一个数恰好比前一个数大1
        if (a[i] == a[i - 1] + 1) {
            current_len++;
        }
        else {
            // 连号中断，重置当前长度
            current_len = 1;
        }
        // 更新最大长度
        max_len = max(max_len, current_len);
    }

    cout << max_len << "\n";

    return 0;
}