#include <bits/stdc++.h>
using namespace std;

int calls = 0;

void parts(int n, int k, string s) {
    calls++;
    if (n == 0) {
        cout << (s.empty() ? "0" : s) << endl;
        return;
    }
    k = min(n,k);
    if (k == 0) return;
    parts(n-k,k,s + (s.empty() ? "" : "+") + to_string(k));
    parts(n,k-1,s);
}

int main() {
    int n;
    if (!(cin >> n) || n < 0 || n > 25) return 0;
    parts(n,n,"");
    cout << "Calls: " << calls;
}
