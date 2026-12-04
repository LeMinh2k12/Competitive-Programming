/**
 *    author:  Voidltz
**/
#include <bits/stdc++.h>

using namespace std;

int n, m;
long long f[100005];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> m;

    for (int i = 0; i < n; i++) {
        long long w, v, c;
        cin >> w >> v >> c;

        if (c * w >= m) {
            for (int j = w; j <= m; j++) {
                f[j] = max(f[j], f[j - w] + v);
            }
        } else {
            long long k = 1;
            while (k <= c) {
                long long tw = k * w;
                long long tv = k * v;
                for (int j = m; j >= tw; j--) {
                    f[j] = max(f[j], f[j - tw] + tv);
                }
                c -= k;
                k *= 2;
            }
            if (c > 0) {
                long long tw = c * w;
                long long tv = c * v;
                for (int j = m; j >= tw; j--) {
                    f[j] = max(f[j], f[j - tw] + tv);
                }
            }
        }
    }

    cout << f[m];
    return 0;
}
/*
int n, m;
long long a[105][3];
long long f[105][100005];

long long sol(int i, int w) {
    if (i == n || w == 0) return 0;
    if (f[i][w] != -1) return f[i][w];

    long long res = sol(i + 1, w);
    for (long long k = 1; k <= a[i][2] && k * a[i][0] <= w; k++) {
        res = max(res, k * a[i][1] + sol(i + 1, w - k * a[i][0]));
    }
    return f[i][w] = res;
}

cin >> n >> m;
    for (int i = 0; i < n; i++) {
        cin >> a[i][0] >> a[i][1] >> a[i][2];
    }

    memset(f, -1, sizeof(f));

    cout << sol(0, m);
*/