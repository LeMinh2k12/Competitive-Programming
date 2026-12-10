/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#define TASK "TASK"
#define fi first
#define se second
using namespace std;

string s;
int tt = 1, res;

void solve()
{
    map<string, int> cnt;
    while (cin >> s)
    {
        if (s == "yeuchikta") break;
        sort (s.begin(), s.end());
        cnt[s]++;
    }
    res = 0;
    for (auto x : cnt) res += x.se * (x.se - 1) / 2;
    cout << res << '\n';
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
