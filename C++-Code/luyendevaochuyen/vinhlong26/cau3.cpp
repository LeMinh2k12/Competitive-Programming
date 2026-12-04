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
    string s,res = "";
    getline(cin,s);
    FOR(i, 0, sz(s)-1)
    {
        if(s[i] == '_') s[i] = ' ';
        if(s[i] != ' '&&!isalpha(s[i]))
        {
            cout << "DU LIEU NHAP KHONG THOA YEU CAU";
            return 0;
        }
    }
    int j = 0,dc = 0;
    while(j < s.size()&&s[j] == ' ') j++;
    for( ;j<sz(s);j++)
    {
        if(s[j] == ' ')
        {
            res += ' ';
            while(j < s.size()&&s[j] == ' ') j++;
            j--;
        }
        else res += s[j];
    }
    if('a' <= res[0]&&res[0] <= 'z') res[0] -= 32;
    if(res.empty())
    {
    cout << "DU LIEU NHAP KHONG THOA YEU CAU";
    return 0;
    }
    else dc = 1;
    FOR(i, 1, sz(res)-1)
    {
        if(res[i-1] == ' '&&'a' <= res[i]&&res[i] <= 'z') 
        {
            res[i] -= 32;
            dc++;
        }
        else if(res[i-1] != ' '&&'A' <= res[i]&&res[i] <= 'Z') res[i] += 32;
    }
    cout << res << '\n' << "SO TU TRONG CHUOI: " << dc;
    return 0;
}
// Make with my ❤ pls AC

/*

      へ へ   ♡ /、/、
    ૮^•༚•  ྀ)     ('ᆽ'7
    / ⁻  ៸|      |、⁻〵
乀 ( ˍ,ل ل      じしˍ,)ノ

*/