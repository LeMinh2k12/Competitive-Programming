/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1;
long long n;

bool check ()
{
    long long sum = 1;
    for (int i = 2; 1LL * i * i <= n; i++)
    {
        if (n % i == 0)
        {
            sum += i;
            if (n / i != i) sum += n / i;
        }
    }
    return (sum > n);
}

void solve()
{
    cin >> n;
    if (check()) cout << "Yes";
    else cout << "No";
    cout << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    if (fopen(TASK ".inp", "r"))
    {
        freopen(TASK ".inp", "r", stdin);
        freopen(TASK ".out", "w", stdout);
    }
    cin >> tt;
    while (tt--) solve();
    return 0;
}
