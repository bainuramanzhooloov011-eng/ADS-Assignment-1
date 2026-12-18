#include <bits/stdc++.h>
using namespace std;

int calls = 0;

long long G(int n, long long p, long long q) {
    calls++;
    if (n == 0) return p;
    if (n == 1) return q;
    return G(n-1,p,q) + G(n-2,p,q);
}

int main() {
    long long p, q;
    int n;
    if (!(cin >> p >> q >> n) || n < 0 || n > 30 ||
        p < -1000000000 || p > 1000000000 ||
        q < -1000000000 || q > 1000000000) {
        cout << "Unsupported input";
        return 0;
    }
    cout << "Result: " << G(n,p,q) << endl;
    cout << "Calls: " << calls;
}
