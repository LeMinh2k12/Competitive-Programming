/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, cur, l, r;
string s;

void solve()
{
    cin >> n >> s;
    if (n == 1) {
        cout << s << '1' << '\n';
        return;
    }
    s += ' ';
    for (int i = 0; i < n; ) {
        l = r = i;
        while (s[l] == s[r]) r++;
        cout << s[l] << r - l << ' ';
        i = r;
    }
    cout << '\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    if (fopen(TASK ".inp", "r")) {
        freopen(TASK ".inp", "r", stdin);
        freopen(TASK ".out", "w", stdout);
    }
    cin >> tt;
    while (tt--) solve();
    return 0;
}
