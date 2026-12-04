/* Cre by:LeMinh

      Name of All OJ:_LeMinhVoid_VnxD
      Profile:leminhprofile.netlify.app

================================================
       /〵_/〵                        /〵_/〵
       (˚ˎ 。7      MinhTryHard      (˚⩊。)
       |、˜〵       Never-Give-Up     〵>D<〵
       じしˍ,)ノ..                     じしˍ,)ノ
================================================

*/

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
vector<bool> p(maxn+5,1);
vi a(maxn+5);
void solve()
{
    p[0] = p[1] = 0;
    for(int i=2;i*i<=maxn;i++)
    {
        if(p[i])
        {
            for(int j=i*i;j<=maxn;j+=i) p[j] = 0;
        }
    }
    int k = 1;
    FOR(i, 1, maxn)
    {
        if(p[i]) a[k++] = i;
    }
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    if (fopen("TASK.INP", "r")) {
        freopen("TASK.INP", "r", stdin);
        freopen("TASK.OUT", "w", stdout);
    }
    solve();
    ull n,res = 1;
    int k,i = 2;
    cin >> n >> k;
    FOR(i, 1, k) res *= a[i];
    if(res > n) 
    {
        cout << -1;
        return 0;
    }
    while(res/a[i-1]*a[i+k-1] <= n)
    {
        res /= a[i-1];
        res *= a[i+k-1];
        i++;
    }
    cout << res;
    return 0;
}
// Make with my ❤ pls AC

/*

      へ へ   ♡ /、/、
    ૮^•༚•  ྀ)     ('ᆽ'7
    / ⁻  ៸|      |、⁻〵
乀 ( ˍ,ل ل      じしˍ,)ノ

*/