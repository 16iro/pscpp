#include <bits/stdc++.h>
using namespace std;

void solve() {
    int mat1[50][50] = {
        0,
    };
    int mat2[50][50] = {
        0,
    };
    int matR[50][50] = {
        0,
    };

    for (int i = 0; i < 50; i++)
        mat1[i][i] = mat2[i][i] = 1;

    int N;
    cin >> N;
    int r1 = -1;
    int c1 = -1;
    int r2 = -1;
    int c2 = -1;
    for (int n = 0; n < N; n++) {
        int X, Y;
        cin >> X >> Y;
        r2 = X;
        c2 = Y;
        if (r1 > 0 && c1 != r2) {
            cout << "-1";
            return;
        }
        if (r1 == -1) {
            r1 = r2;
            c1 = r2;
        }
        for (int x = 0; x < X; x++) {
            for (int y = 0; y < Y; y++) {
                cin >> mat2[x][y];
                mat2[x][y] = mat2[x][y] % 1000000007;
            }
        }
        // mat1 = mat1*mat2
        for (int r = 0; r < r1; r++) {
            for (int c = 0; c < c2; c++) {
                for (int i = 0; i < r2; i++) {
                    matR[r][c] = (matR[r][c] + mat1[r][i] * mat2[i][c]) % 1000000007;
                }
            }
        }
        for (int r = 0; r < r1; r++) {
            for (int c = 0; c < c2; c++) {
                mat1[r][c] = matR[r][c];
                matR[r][c] = 0;
            }
        }
        c1 = c2;
    }
    long result = 0;
    for (int r = 0; r < r1; r++) {
        for (int c = 0; c < c1; c++) {
            result += mat1[r][c] % 1000000007;
        }
    }
    cout << result;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}
