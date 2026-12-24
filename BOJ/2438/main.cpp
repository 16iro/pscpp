#include <bits/stdc++.h>
using namespace std;

void solve() {
    int N;
    cin >> N;
    for (int n = 0; n < N; n++) {
        for (int m = 0; m <= n; m++)
            cout << "*";
        cout << "\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}
