/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "CAU2"
using namespace std;
const int maxn = 1e7 + 5;

int tt = 1, l, r, k;

vector<bool> p(maxn + 5, 1);
vector<int> f(maxn + 5, 0);

int calc(int x)
{
  int sum = 0;
  while (x)
  {
    sum += (x % 10);
    x /= 10;
  }
  return sum;
}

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
  for (int i = 2; i <= maxn; i++) 
  {
    f[i] = f[i - 1];
    //cout << p[i] << ' ' << calc(i) << '\n';
    if (p[i] && calc(i) % k == 0) 
    {
      //out << i << ' ';
      f[i]++;
    }
  }
}

void solve()
{
  cin >> l >> r >> k;
  pre();
  //for (int i = 0; i < 51; i++) cout << f[i] << '\n';
  cout << f[r] - f[l - 1] << '\n';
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
