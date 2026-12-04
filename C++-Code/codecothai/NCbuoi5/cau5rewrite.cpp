#include <bits/stdc++.h>
#define ll long long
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
const int MOD = 1e9 + 7;
vector<ll> a(maxn+2),b(165,INFLL),res(165,INFLL);
int sum(ll x)
{
    int res = 0;
    while(x)
    {
        res += x%10;
        x /= 10;
    }
    return res;
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int n,q;
    cin >> n >> q; 
    fii cin >> a[i];
    while(q--)
    {
        ll x,res=INFLL;
        cin >> x;
        fii
        {
            if(sum(a[i]) >= x) res = min(res,1LL*a[i]);
        }
        if(res == INFLL) cout << -1;
        else cout << res;
        cout << '\n';
    }
    return 0;
}
// Make with my ❤ pls AC
/*
        MinhTryHard
        Profile:leminhprofile.netlify.app

        (\_/)
        (._.)
       /(-D-)\
        |___|
        |   |
*/