#include <bits/stdc++.h>
using namespace std;

int moves = 0, calls = 0;

void hanoi(int n, char a, char b, char c) {
    calls++;
    if (n == 0) return;
    hanoi(n-1,a,c,b);
    cout << "Disk " << n << ": " << a << " -> " << c << endl;
    moves++;
    hanoi(n-1,b,a,c);
}

int main() {
    int n;
    if (!(cin >> n) || n < 0 || n > 15) return 0;
    hanoi(n,'A','B','C');
    cout << "Moves: " << moves << endl;
    cout << "Calls: " << calls;
}
