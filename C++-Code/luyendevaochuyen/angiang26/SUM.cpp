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
    int n,res1 = 0,res2 = 0,res3 = 0,res4 = 0;
    cin >> n;
    int a[n+5],f[n+5];
    f[0] = 0;
    fii 
    {
        cin >> a[i];
        if(a[i] == 0) 
        {
            res1++;
            res2++;
            res3++;
            res4++;
        }
        f[i] = f[i-1]+a[i];
    }
    int l = 1,r = n;
    while(l <= r)
    {
        int sum = f[r]-f[l-1];
        if(sum == 0) 
        {
            cout << l <<" "<<r;
            res1++;
            l++;
        }
        else if(sum < 0) l++;
        else r--;
    }
    l = 1,r = n;
    while(l <= r)
    {
        int sum = f[r]-f[l-1];
        if(sum == 0) 
        {
            cout << l <<" "<<r;
            res2++;
            r--;
        }
        else if(sum < 0) l++;
        else r--;
    }
    l = 1,r = n;
    while(l <= r)
    {
        int sum = f[r]-f[l-1];
        if(sum == 0) 
        {
            cout << l <<" "<<r;
            res3++;
            l++;
        }
        else if(sum < 0) r--;
        else l++;
    }
    l = 1,r = n;
    while(l <= r)
    {
        int sum = f[r]-f[l-1];
        if(sum == 0) 
        {
            cout << l <<" "<<r;
            res4++;
            l++;
        }
        else if(sum < 0) l++;
        else r--;
    }
    cout << max({res1,res2,res3,res4});
    return 0;
}
// Make with my ❤ pls AC

/*

     へ へ   ♡  /〵/、
    ૮^•༚•  ྀི)     ('ᆽ'7
    / ⁻  ៸|      |、⁻〵
乀 ( ˍ,ل ل      じしˍ,)ノ

*/