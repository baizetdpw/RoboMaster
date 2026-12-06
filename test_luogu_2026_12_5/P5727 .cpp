#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
#include <vector>

using namespace std;

int main() {
    long long n;
    cin >> n;

    vector<long long> seq; 

    while (true) {
        seq.push_back(n); 
        if (n == 1) break; 

        if (n % 2 != 0) {
            n = n * 3 + 1; 
        }
        else {
            n = n / 2;    
        }
    }

    for (int i = seq.size() - 1; i >= 0; --i) {
        cout << seq[i] << " ";
    }

    return 0;
}