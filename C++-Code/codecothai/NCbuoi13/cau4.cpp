/* Cre by:LeMinh
      Skid,copy/paste code = tuất
           Author: LeMinh

      Name of All OJ:_LeMinhVoid_VnxD
      Profile:leminhprofile.netlify.app

================================================
       /〵_/〵                        /〵_/〵
       (˚ˎ 。7      MinhTryHard      (˚⩊。)
       |、˜〵       Never-Give-Up    〵>D<〵
       じしˍ,)ノ..                    じしˍ,)ノ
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

long long solve(int i, int k, long long lv, long long cnt)
{
  if (i == k)
  {
    return cnt;
  }
  return solve (i + 1, k, (lv * 2 + cnt) % MOD, (lv + cnt) % MOD);
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    if (fopen("TASK.INP", "r")) {
        freopen("TASK.INP", "r", stdin);
        freopen("TASK.OUT", "w", stdout);
    }
    int n, k;
    cin >> n >> k;
    cout << solve(0, k, n, n);
    return 0;
}
// Make with my ❤ pls AC

/*

      へ へ    ♡ /、/、
    ૮^•༚•  ྀ)     ('ᆽ'7
    / ⁻  ៸|      |、⁻〵
乀 ( ˍ,ل ل      じしˍ,)ノ

*/

/*
1 1 1 1 1 1 1 1 1 1 1 1 1 
                2 2 2 2 2
                      3 3
                        4

day 1: lv: 1 cnt: 1
day 2: lv: 3 cnt: 2
day 3: lv: 8 cnt: 5
day 4: lv: 21 cnt: 13

*/