/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, q, l, r;

void solve()
{
    cin >> n >> q;
    vector<int> a(n + 1);
    int f[4][n + 1];
    for (int i = 0; i <= n; i++) f[1][i] = f[2][i] = f[3][i] = 0;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        f[1][i] = f[1][i - 1];
        f[2][i] = f[2][i - 1];
        f[3][i] = f[3][i - 1];
        f[a[i]][i]++;
    }
    //for (int i = 1; i <= n; i++) cout << f[1][i] << ' ' << f[2][i] << ' ' << f[3][i] << '\n';
    while (q--) {
        cin >> l >> r;
        cout << f[1][r] - f[1][l - 1] << ' ' << f[2][r] - f[2][l - 1] << ' ' << f[3][r] - f[3][l - 1] << '\n';
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    if (fopen(TASK ".inp", "r")) {
        freopen(TASK ".inp", "r", stdin);
        freopen(TASK ".out", "w", stdout);
    }
    //cin >> tt;
    while (tt--) solve();
    return 0;
}
