#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    cin >> n >> m;

    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    for (int i = 0; i < m; ++i) {
        int q;
        cin >> q;

        auto it = lower_bound(a.begin(), a.end(), q);


        if (it != a.end() && *it == q) {
            cout << (it - a.begin() + 1) << " ";
        }
        else {
            cout << -1 << " ";
        }
    }
    cout << "\n";

    return 0;
}