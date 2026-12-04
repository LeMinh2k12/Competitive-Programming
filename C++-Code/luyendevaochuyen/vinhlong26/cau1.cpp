/* Cre by:LeMinh
      Skid,copy/paste code = tuất
           Author: LeMinh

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
#include <cmath>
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

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int n;
    cin >> n;
    if(n <= 0 || n >= 50000)
    {
        cout << "DU LIEU KHONG HOP LY";
        return 0;
    }
    ll res = 0;
    if(n <= 10) res = 1LL*n*8500;
    else if(n <= 20) res = 10LL*8500+(n-10)*9900;
    else if(n <= 30) res = 10LL*8500+10LL*9900+(n-20)*16000;
    else res = 10LL*8500+10LL*9900+10LL*16000+(n-30)*27000;
    ll vat = llround(res*0.05);
    ll phi = llround(res*0.10);
    ll sum = res+vat+phi;
    cout << "TIEN NUOC TIEU THU THEO BAC: " << res << '\n';
    cout << "THUE VAT: " << vat << '\n';
    cout << "PHI BAO VE MOI TRUONG: " << phi << '\n';
    cout << "TONG TIEN PHAI TRA: " << sum;
    return 0;
}
// Make with my ❤ pls AC

/*

      へ へ   ♡ /、/、
    ૮^•༚•  ྀ)     ('ᆽ'7
    / ⁻  ៸|      |、⁻〵
乀 ( ˍ,ل ل      じしˍ,)ノ

*/