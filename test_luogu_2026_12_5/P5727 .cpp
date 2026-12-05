#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
#include <vector>

using namespace std;

int main() {
    // 虽然题目写 n <= 100，但计算过程中可能会超出 int 范围，安全起见用 long long
    long long n;
    cin >> n;

    vector<long long> seq; // 用于存储变化序列

    // 1. 正向模拟计算
    while (true) {
        seq.push_back(n); // 将当前数字存入序列
        if (n == 1) break; // 当数字变为 1 时停止

        if (n % 2 != 0) {
            n = n * 3 + 1; // 奇数操作
        }
        else {
            n = n / 2;     // 偶数操作
        }
    }

    // 2. 倒序输出序列
    for (int i = seq.size() - 1; i >= 0; --i) {
        cout << seq[i] << " ";
    }

    return 0;
}