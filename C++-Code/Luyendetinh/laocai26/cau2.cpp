/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

string s, res, tmp;
int tt = 1;

void solve()
{
    cin >> s;
    res = "";
    s += 'a';
    for (int i = 0; i < s.size(); i++) {
        if (isdigit(s[i])) {
            tmp = "";
            while (s[i] == '0') i++;
            while (isdigit(s[i])) {
                tmp += s[i];
                i++;
            }
            if (tmp.empty()) tmp = "0";
            //cout << tmp << ' ';
            if (tmp.size() > res.size()) res = tmp;
            else if (tmp.size() == res.size()) res = max (res, tmp);
        }
    }
    if (res.empty()) cout << -1;
    else cout << res;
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
    //cin >> tt;
    while (tt--) solve();
    return 0;
}