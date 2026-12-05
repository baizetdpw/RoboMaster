#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

using namespace std;

int main() {
    int x;
    if (cin >> x) {
        bool p1 = (x % 2 == 0);
        bool p2 = (x > 4 && x <= 12);

        cout << (p1 && p2) << " "
            << (p1 || p2) << " "
            << (p1 ^ p2) << " "
            << (!p1 && !p2) << endl;
    }
    return 0;
}