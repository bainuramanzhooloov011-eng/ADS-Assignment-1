#include <bits/stdc++.h>
using namespace std;

int calls = 0;

int findMax(vector<int>& a, int n) {
    calls++;
    if (n == 1) return a[0];
    return max(a[n-1], findMax(a, n-1));
}

int main() {
    int n;
    if (!(cin >> n) || n < 1 || n > 10000) {
        cout << "Invalid size";
        return 0;
    }
    vector<int> a(n);
    for (int& x : a)
        if (!(cin >> x)) return 0;
    cout << "Maximum: " << findMax(a, n) << endl;
    cout << "Calls: " << calls;
}
