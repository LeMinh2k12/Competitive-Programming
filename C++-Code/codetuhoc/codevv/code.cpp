/**
-    author:  Lee Min
**/
#include <bits/stdc++.h>
#define int long long
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
using namespace std;

string s;
int tt = 1, cnt = 0, mx = 0;

int ltnn(int a, int b, int mod) 
{
    int res = 1;
    a %= mod;
    while (b > 0) 
    {
        if (b & 1) res = (__int128)res * a % mod;
        a = (__int128)a * a % mod;
        b >>= 1;
    }
    return res;
}

bool check(int n) 
{
    if (n < 2) return 0;
    int d = n - 1, s = 0;
    while ((d & 1) == 0) 
    {
        d >>= 1;
        s++;
    }
    for (int a : {2, 325, 9375, 28178, 450775, 9780504, 1795265022}) 
    {
        if (a % n == 0) continue;
        int x = ltnn(a, d, n);
        if (x == 1 || x == n - 1) continue;
        bool ok = 0;
        for (int r = 1; r < s; r++) 
        {
            x = (__int128)x * x % n;
            if (x == n - 1) 
            { 
                ok = 1; 
                break; 
            }
        }
        if (!ok) return 0;
    }
    return 1;
}

int calc(const string& x)
{
    if (x.empty()) return 0;
    int res = 0;
    for (char c : x) res = res * 10 + (c - '0');
    return res;
}

void solve()
{
    getline(cin, s);
    s += 'a';
    cnt = 0;
    mx = 0;
    for (int i = 0; i < (int)s.size(); i++)
    {
        if (isdigit(s[i]))
        {
            string num = "";
            while (isdigit(s[i]))
            {
                cnt++;
                num += s[i];
                i++;
            }
            size_t pos = num.find_first_not_of('0');
            if (pos == string::npos) continue;
            num = num.substr(pos);
            if (num.size() > 18) continue;
            int k = calc(num);
            if (k > mx && check(k)) mx = k;
        }
    }
    cout << cnt << '\n' << mx << '\n';
}

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    //cin >> tt;
    while (tt--) solve();
    return 0;
}
