/* Cre by:LeM1Nh

================================================
       /〵_/〵                        /〵_/〵
       (˚ˎ。7      MinhTryHard       (˚⩊。)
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
#define M4Xn 1000005
#define ms(a, x) memset(a, x, sizeof(a))
using namespace std;
const int INF = 1e9 + 7;
const ll INFLL = 1e18 + 7;
const int MOD = 1e9 + 7;
vector<int> a(M4Xn+5);
ll M4X(ll x,ll y)
{
    if(x > y) return x;
    return y;
}
ll M1N(ll x,ll y)
{
    if(x > y) return y;
    return x;
}
namespace Subtask1 {
    void solve(int n,int x,int y,int z) {
        ll x1 = x,y1 = y,z1 = z;
        ll res = -INFLL;
        for(int i=1;i<=n-2;i++)
        {
            for(int j=i+1;j<=n-1;j++)
            {
                for(int k=j+1;k<=n;k++) res = M4X(res,a[i]*x1+a[j]*y1+a[k]*z1);
            }
        }
        cout << res;
    }
}

namespace Subtask2 {
    void solve(int n,int x) {
        ll res = 0,nax = -INFLL;
        int vt = 0;
        if (x >= 0) 
        {
            vector<ll> l(n+2,-INFLL),r(n+2,-INFLL);
            l[1] = a[1];
            for(int i=2;i<=n;i++) l[i] = M4X(l[i-1],a[i]);
            r[n] = a[n];
            for(int i = n-1;i>=1;i--) r[i] = M4X(r[i+1],a[i]);
            for(int j=2;j<=n-1;j++) res = M4X(res, x*(l[j-1]+a[j]+r[j+1]));
        } 
        else 
        {
            vector<ll> l(n+2,INFLL),r(n+2,INFLL);
            l[1] = a[1];
            for(int i=2;i<=n;i++) l[i] = M1N(l[i-1],a[i]);       
            r[n] = a[n];
            for(int i = n-1;i>=1;i--) r[i] = M1N(r[i+1],a[i]);     
            for(int j=2;j<=n-1;j++) res = M4X(res,x*(l[j-1]+a[j]+r[j+1]));
        }
        cout << res;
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
    int n,x,y,z;
    cin >> n;
    fii cin >> a[i];
    cin >> x >> y >> z;
    if(n <= 1e2) Subtask1::solve(n,x,y,z);
    else Subtask2::solve(n,x);
    return 0;
}
// Make with my ❤ pls AC

/*

     へ へ   ♡  /〵/、
    ૮^•༚•  ྀི)     ('ᆽ'7
    / ⁻  ៸|      |、⁻〵
乀 ( ˍ,ل ل      じしˍ,)ノ

*/