/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, cnt;
string a, b, c;

void solve()
{
    cin >> a >> b;
    cnt = 0;
    sort (a.begin(), a.end());
    for (int i = 0; i <= b.size() - a.size(); i++) {
        c = b.substr(i, a.size());
        sort (c.begin(), c.end());
        //cout << c << ' ';
        cnt += (c == a);
    }
    cout << cnt << '\n';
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
