/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
#define yy res.push_back("YES")
#define nn res.push_back("NO")
using namespace std;

int tt = 1, n, sum, l, r;
string s;
 
void solve()
{
    cin >> s;
    sum = l = r = 0;
    s = "00" + s;
    vector<string> res;
    n = s.size() - 1;
    if ((s[n] - '0') & 1) nn;
    else yy;
    for (char c : s) sum += (c - '0');
    if (sum % 3 == 0) yy;
    else nn;
    if (((s[n - 1] - '0') * 10 + (s[n] - '0')) % 4 == 0) yy;
    else nn;
    if ((s[n] - '0') % 5 == 0) yy;
    else nn;
    if (res[0] == res[1] && res[1] == "YES") yy;
    else nn;
    if (((s[n - 2] - '0') * 100 + (s[n - 1] - '0') * 10 + (s[n] - '0')) % 8 == 0) yy;
    else nn;
    if (sum % 9 == 0) yy;
    else nn;
    if (s[n] == '0') yy;
    else nn;
    for (int i = n; i > -1; i--)
    {
        if ((n - i) & 1) l += s[i];
        else r += s[i];
    }
    if ((l - r) % 11 == 0) yy;
    else nn;
    for (auto x : res) cout << x << '\n';
}
 
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  if (fopen(TASK ".inp", "r")) 
  {
    freopen(TASK ".inp", "r", stdin);
    freopen(TASK ".out", "w", stdout);
  }
  //cin >> tt;
  while (tt--) solve();
  return 0;
}