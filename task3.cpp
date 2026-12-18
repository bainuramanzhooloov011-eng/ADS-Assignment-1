#include <bits/stdc++.h>
using namespace std;

int c1 = 0, c2 = 0;

long long slow(long long a, long long n, long long m) {
    c1++;
    if (n == 0) return 1 % m;
    return (__int128)a * slow(a, n-1, m) % m;
}

long long fast(long long a, long long n, long long m) {
    c2++;
    if (n == 0) return 1 % m;
    long long x = fast(a, n/2, m);
    x = (__int128)x*x % m;
    return n%2 ? (__int128)x*a % m : x;
}

int main() {
    long long a, n, m;
    if (!(cin >> a >> n >> m) || n < 0 || m < 1)
        return 0;
    a %= m;
    if (a < 0) a += m;
    if (n <= 5000) {
        cout << "Slow: " << slow(a,n,m) << endl;
        cout << "Calls: " << c1 << endl;
    } else cout << "Slow: input too large\n";
    cout << "Fast: " << fast(a,n,m) << endl;
    cout << "Calls: " << c2;
}
