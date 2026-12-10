/**
 *    author:  Lee Min
**/
#include <algorithm>
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "KEOLAC"
using namespace std;
const int maxn = 1000005;

int tt = 1, l, r, cnt;

vector<bool> p(maxn + 5, 1);

void pre()
{
    p[0] = p[1] = 0;
    for (int i = 2; i * i <= maxn; i++)
    {
        if (p[i])
        {
            for (int j = i * i; j <= maxn; j += i) p[j] = 0;
        }
    }
    p[2] = p[3] = p[5] = p[7] = 0;
}

bool calc(int x)
{
    int y, z = x;
    string s = "";
    while (x)
    {
        s += (x % 10) + '0';
        x /= 10;
    }
    reverse(s.begin(), s.end());
    x = (s[0] - '0') * 10 + (s[1] - '0');
    y = (s[s.size() - 2] - '0') * 10 + (s[s.size() - 1] - '0');
    return (p[x] && p[y] && p[z]);	
}

void solve()
{
    cin >> l >> r;
    cnt = 0;
    for (int i = max (101, l); i <= r; i++) cnt += calc(i);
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
    pre();
    cin >> tt;
    while (tt--) solve();
    //calc(113);
    return 0;
}