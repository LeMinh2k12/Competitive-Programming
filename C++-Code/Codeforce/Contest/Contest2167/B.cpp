/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
using namespace std;

string s, x;
int tt = 1, n;

void solve()
{
  cin >> n >> s >> x;
  sort(s.begin(), s.end());
  sort(x.begin(), x.end());
  if (s == x) cout << "YES";
  else cout << "NO";
  cout << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> tt;
  while (tt--) solve();
  return 0;
}
