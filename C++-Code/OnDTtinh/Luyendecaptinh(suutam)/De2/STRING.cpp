/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;
const int maxn = 1e7 + 5;

string s, num;
int tt = 1, l, r, sum;

vector<int> pr;
vector<bool> p(maxn + 5, 1);

void pre()
{
  p[0] = p[1] = 0;
  for (int i = 2; i * i <= maxn; i++)
  {
    if (p[i])
    {
      for (int j = i * i; j <= maxn; j += i) p[j] = 0;
    }
  }
  pr.push_back(2);
  for (int i = 3; i <= maxn; i += 2) 
  {
    if (p[i]) pr.push_back(i);
  }
}

long long s2t ()
{
  long long res = 0;
  for (auto x : num) res = res * 10 + (x - '0');
  return res;
}

void solve()
{
  cin >> l >> r;
  num = "";
  sum = 0;
  l--;
  r--;
  for (int i = l; i <= r; i++)
  {
    if (isdigit (s[i])) num += s[i];
    else
    {
      sum += s2t ();
      num = "";
    }
  }
  sum += s2t ();
  if (p[sum]) cout << sum;
  else cout << *lower_bound (pr.begin(), pr.end(), sum);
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
  pre();
  cin >> s >> tt;
  while (tt--) solve();
  return 0;
}
