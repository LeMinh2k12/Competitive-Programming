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
#define maxn 1000005
#define ms(a, x) memset(a, x, sizeof(a))
using namespace std;
const int INF = 1e9 + 7;
const ll INFLL = 1e18 + 7;
const int MOD = 1e9 + 7;
int a[maxn+5];
namespace Subtask1 {
    void solve(int n) {
        int c = 0,l = 0,res = 0;
        for(int i=1;i<n;i++)
        {
            c = 0,l = 0;
            for(int j=i;j<=n;j+=2)
            {
                if(a[j] == 1) l++;
                else c++;
                if(a[j-1] == 1) l++;
                else c++;
            }
            if(l == c) res = max(res,2*l);
        }
        cout << res;
    }
}
namespace Subtask2 {
    void solve() {
        cout << 0;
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
    bool check = 1;
    int n;
    cin >> n >> a[1];
    a[1] %= 2;
    for(int i=2;i<=n;i++)
    {
        cin >> a[i];
        a[i] %= 2;
        if(a[i] != a[i-1]) check = 0;
    }
    if(check) Subtask2::solve();
    else if(n <= 5000) Subtask1::solve(n);
    return 0;
}
// Make with my ❤ pls AC

/*

     へ へ   ♡  /〵/、
    ૮^•༚•  ྀི)     ('ᆽ'7
    / ⁻  ៸|      |、⁻〵
乀 ( ˍ,ل ل      じしˍ,)ノ

*/