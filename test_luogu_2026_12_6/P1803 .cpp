#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
#include <algorithm>

using namespace std;

struct Match {
    int start;
    int end;
} matches[1000005]; 

bool cmp(const Match& a, const Match& b) {
    return a.end < b.end;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    for (int i = 0; i < n; ++i) {
        cin >> matches[i].start >> matches[i].end;
    }

    sort(matches, matches + n, cmp);

    int ans = 0;
    int last_end = -1; 

    for (int i = 0; i < n; ++i) {
        if (matches[i].start >= last_end) {
            ans++;
            last_end = matches[i].end; 
        }
    }

    cout << ans << "\n";

    return 0;
}