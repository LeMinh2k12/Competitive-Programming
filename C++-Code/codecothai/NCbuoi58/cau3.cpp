/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

bool ok;
int tt = 1, t, k;

void solve()
{
  cin >> t;
  vector<string> a(t);
  vector< vector<string>> b(9), c(9);
  for (int i = 0; i < t; i++)
  {
    cin >> a[i];
    b[a[i].size()].push_back(a[i]);
  }
  for (int i = 1; i < 9; i++)
  {
    if (b[i].empty()) continue;
    sort (b[i].begin(), b[i].end());
    c[i].push_back(b[i][0]);
    for (int j = 1; j < b[i].size(); j++)
    {
      if (b[i][j] != b[i][j - 1]) c[i].push_back(b[i][j]);
    }
  }
  for (int i = 0; i < t; i++)
  {
    k = a[i].size();
    ok = 0;
    for (int j = 1; j < k; j++)
    {
      if (binary_search(c[j].begin(), c[j].end(), a[i].substr(0, j)) && binary_search(c[k - j].begin(), c[k - j].end(), a[i].substr(j)))
      {
        ok = 1;
        break;
      }
    }
    cout << ok;
  }
  cout << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  if (fopen(TASK ".inp", "r")) 
  {
    freopen(TASK ".inp", "r", stdin);
    freopen(TASK ".out", "w", stdout);
  }
  cin >> tt;
  while (tt--) solve();
  return 0;
}
