/* Cre by:LeMinh

================================================
       /〵_/〵                         /〵_/〵
       (˚ˎ 。7      MinhTryHard       (˚⩊。)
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
#define maxn6 1000005
#define maxn7 10000005
#define ms(a, x) memset(a, x, sizeof(a))
using namespace std;
const int INF = 1e9 + 7;
const ll INFLL = 1e18 + 7;
const int MOD = 1e9 + 7;
vector<bool> p(maxn7+2,1),ip(maxn7+2,0);
vector<int> f(maxn7+2,0),a(maxn7+2,0);
void solve()
{
    int k=1,g=0;
    p[0] = p[1] = 0;
    for(int i=2;i*i<=maxn7;i++)
    {
        if(p[i])
        {
            for(int j=i*i;j<=maxn7;j+=i) p[j] = 0;
        }
    }
    for(int i=2;i<=maxn7;i++)
    {
        if(p[i]) a[k++] = i;
    }
    for(int i=2;i<k-1;i++)
    {
        int x = 2*a[i]-a[i+1];
        if(x > 0&&p[x]) ip[a[i]] = 1;
    }
    for(int i=1;i<= maxn7;i++)
    {
        f[i] = f[i-1];
        if(ip[i]) f[i]++;
    }
}
namespace Subtask1 {
    void solve() {
        
    }
}

namespace Subtask2 {
    void solve() {
        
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
    int n;
    cin >> n;
    while(n--)
    {
        int l,r;
        cin >> l >> r;
        cout << f[r]-f[l-1] << '\n';
    }
    return 0;
}
// Make with my ❤ pls AC

/*

     へ へ   ♡  /〵/、
    ૮^•༚•  ྀི)     ('ᆽ'7
    / ⁻  ៸|      |、⁻〵
乀 ( ˍ,ل ل      じしˍ,)ノ

*/