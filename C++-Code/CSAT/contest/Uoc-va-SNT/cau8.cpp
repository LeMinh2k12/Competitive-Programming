/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;
const int maxn = 1e6 + 5;

int tt = 1, n, res1, res2;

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
}

void solve()
{
    cin >> n;
    res1 = res2 = 0;
    for (int i = 1; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            res1++;
            res2 += p[i];
            if (n / i != i)
            {
                res1++;
                res2 += p[n / i];
            }
        }
    }
    cout << res1 << ' ' << res2 << ' ' << res1 - res2 * res2 << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    if (fopen(TASK ".inp", "r"))
    {
        freopen(TASK ".inp", "r", stdin);
        freopen(TASK ".out", "w", stdout);
    }
    pre();
    cin >> tt;
    while (tt--) solve();
    return 0;
}
