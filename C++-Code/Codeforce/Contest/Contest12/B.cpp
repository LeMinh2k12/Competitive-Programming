/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
using namespace std;

int tt = 1, i, d0, d1;
string a, b, c, res;

void solve()
{
  res = "";
  cin >> a >> b;
  c = b;
  sort (a.begin(), a.end());
  sort (b.begin(), b.end());
  if (a != b)
  {
    cout << "WRONG_ANSWER\n";
    return;
  }
  d0 = d1 = i = 0;
  //cout << b << ' ';
  while (i < (int)b.size() && b[i] == '0') 
  { 
    d0++;
    i++;
  }
  while (d1--) res += '1';
  //cout << res << ' ';
  if (i < (int)b.size()) 
  {
    res += b[i];
    i++;
  }
  while (d0--) res += '0';
  res += b.substr(i);
  //cout << res;
  if (res == c) cout << "OK";
  else cout << "WRONG_ANSWER";
  cout << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
