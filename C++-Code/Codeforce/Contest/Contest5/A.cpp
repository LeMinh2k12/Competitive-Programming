/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
using namespace std;

int tt = 1, cnt = 0, res = 0;
string s;

void solve()
{
  while (getline(cin, s))
  {
    if (s[0] == '+') cnt++;
    else if (s[0] == '-') cnt--;
    else
    {
        int k = s.find(':'), x = s.size() - k - 1;
        res += cnt * x;
    }
  }
  cout << res << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
