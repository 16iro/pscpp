#include <bits/stdc++.h>
using namespace std;

void solve() {
    int year;
    cin >> year;
    if (((year % 4 == 0) && (year % 100 != 0)) || (year % 400 == 0))
        cout << 1;
    else
        cout << 0;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}
