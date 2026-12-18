#include <bits/stdc++.h>
using namespace std;

int calls = 0;

long long sum(long long n, int b) {
    calls++;
    if (n == 0) return 0;
    return abs(n % b) + sum(n / b, b);
}

int main() {
    long long n;
    int b;
    if (!(cin >> n >> b) || b < 2) return 0;
    cout << "Sum: " << sum(n, b) << endl;
    cout << "Calls: " << calls;
}
