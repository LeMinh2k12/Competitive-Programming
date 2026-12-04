#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pii pair<int, int>
#define pll pair<long long, long long>
#define vi vector<int>
#define fi first
#define se second
#define pb push_back
#define eb emplace_back
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()
#define fii for(int i = 1; i <= n; ++i)
#define rep(i, n) for(int i = 0; i < (n); ++i)
#define ford(i, a, b) for(int i = (a); i >= (b); --i)
#define FOR(i, a, b) for(int i = (a); i <= (b); ++i)
#define maxn 1000
#define ms(a, x) memset(a, x, sizeof(a))
using namespace std;
const int INF = 1e9 + 7;
const ll INFLL = 1e18 + 7;
const int MOD = 1e9 + 7;
bool SNT(ll x) 
{
    if(x < 2) return 0;
    for(ll i=3;i*i<=x;i+=2) 
    {
        if(x%i == 0) return 0;
    }
    return 1;
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    ll n;
    cin >> n;
    bool check = 0;
    for(ll i=2;i<=1e3;i++) 
    {
        __int128 p = 1;
        for(int j=0;j<6;j++) p *= i;
        if(p == n) 
        {
            if(SNT(i)) check = 1;
            break;
        }
        if(p > n) break;
    }
    if(check == 1) cout << "YES";
    else cout << "NO";
    return 0;
}
// Make with my ❤ pls AC