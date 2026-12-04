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
    if (fopen("TASK.INP", "r")) {
        freopen("TASK.INP", "r", stdin);
        freopen("TASK.OUT", "w", stdout);
    }
    double a,b,c;
    cin >> a >> b >> c;
    if(a <= 0 || b <= 0 || c <= 0 || a >= b+c || b >= a+c || c >= a+b)
    {
        cout << "CAC SO VUA NHAP KHONG LA DO DAI 3 CANH CUA MOT TAM GIAC";
        return 0;
    }
    cout << "CAC SO VUA NHAP LA DO DAI 3 CANH CUA MOT TAM GIAC\n";
    cout << "LOAI TAM GIAC: ";
    if(a == b && b == c) cout << "TAM GIAC DEU\n";
    else if(a*a == b*b + c*c || b*b == a*a + c*c || c*c == a*a + b*b) cout << "TAM GIAC VUONG\n";
    else if(a == b || a == c || b == c) cout << "TAM GIAC CAN\n";
    else cout << "TAM GIAC THUONG\n";
    cout << "CHU VI: " << fixed << setprecision(2) << a+b+c << '\n';
    double p = (a+b+c)/2.0;
    cout << "DIEN TICH: " << fixed << setprecision(2) << sqrt(p*(p-a)*(p-b)*(p-c));
    return 0;
}
// Make with my ❤ pls AC

/*

      へ へ   ♡ /、/、
    ૮^•༚•  ྀ)     ('ᆽ'7
    / ⁻  ៸|      |、⁻〵
乀 ( ˍ,ل ل      じしˍ,)ノ

*/