/*

    Trước làm ClueOJ h nộp lại :)))

*/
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
#define vll vector<ll>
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
const int MOD = 998244853;

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    if (fopen("LOINHUAN.INP", "r")) {
        freopen("LOINHUAN.INP", "r", stdin);
        freopen("LOINHUAN.OUT", "w", stdout);
    }
    ll n,k,sum = 0;
    cin >> n >> k;
    vi a(n+5);
    fii cin >> a[i];
    FOR(i, 1, k) sum += a[i];
    ll res = sum;
    FOR(i, 2, n-k+1)
    {
        sum = sum-a[i-1]+a[i+k-1];
        res = max(sum,res);
    }
    cout << res;
    return 0;
}
// Make with my ❤ pls AC

/*

     へ へ   ♡  /〵/、
    ૮^•༚•  ྀི)     ('ᆽ'7
    / ⁻  ៸|      |、⁻〵
乀 ( ˍ,ل ل      じしˍ,)ノ

*/