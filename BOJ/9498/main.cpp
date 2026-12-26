#include <bits/stdc++.h>
using namespace std;

bool isRange(int num, int a, int b) {
    return (num >= a) && (num <= b);
}

void solve() {
    int N;
    cin >> N;
    if (isRange(N, 90, 100))
        cout << "A";
    else if (isRange(N, 80, 89))
        cout << "B";
    else if (isRange(N, 70, 79))
        cout << "C";
    else if (isRange(N, 60, 69))
        cout << "D";
    else
        cout << "F";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}
