#include <bits/stdc++.h>
#define ll long long
#define u128 = _uint128_t
#define ull unsigned long long
#define pii pair<int, int>
#define pll pair<long long, long long>
#define vi vector<int>
#define fi first
#define se second
#define pb push_back
#define ppb pop_back
#define eb emplace_back
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()
#define fii for(int i = 1; i <= n; ++i)
#define rep(i, n) for(int i = 0; i < (n); ++i)
#define ford(i, a, b) for(int i = (a); i >= (b); --i)
#define FOR(i, a, b) for(int i = (a); i <= (b); ++i)
#define maxn 1000005
#define ms(a, x) memset(a, x, sizeof(a))
using namespace std;
const int INF = 1e9 + 7;
const ll INFLL = 1e18 + 7;
const ull MOD = 1e9 + 7;
ull ltnn(ull x,ull y,ull n)
{
    x %= n;
    ull res = 1;
    while(y)
    {
        if(y&1) res = res*x%n;
        x = x*x%n;
        y >>= 1;
    }
    return res;
}
bool check(ull n)
{
    if(n < 2) return false;
    if(n == 2||n == 3) return true;
    if(n%2 == 0) return false;
    ull d = n-1,s = 0;
    bool ok = 0;
    while((d&1) == 0)
    {
        d >>= 1;
        s++;
    }
    for(int a : {2,3,5,7,11,13,17,19,23})
    {
        if(a >= n) return 1 ;
        ull x = ltnn(a,d,n);
        if(x == 1||x == n-1) continue;
        ok =  0;
        FOR(i, 1, s-1)
        {
            x = x*x%n;
            if(x == n-1)
            {
                ok = 1;
                break;
            }
        }
        if(!ok) return 0;
    }
    return 1;
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    if (fopen("TASK.INP", "r")) {
        freopen("TASK.INP", "r", stdin);
        freopen("TASK.OUT", "w", stdout);
    }
    ull n;
    cin >> n;
    if(check(n)) cout << "YES";
    else cout << "NO";
    return 0;
}