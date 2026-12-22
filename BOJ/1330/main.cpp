#include <bits/stdc++.h>
using namespace std;

void solve() {
    int A, B;
    cin >> A >> B;
    cout << ((A == B) ? "==" : ((A > B) ? ">" : "<"));
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}
