/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1;
string a, b;
long long x, y, k, q;

bool check()
{
  for (auto x : b)
  {
    if (x != '0') return 1;
  }
  return 0;
}

void solve()
{
  cin >> a >> b;
if (a[0] == '-' || b[0] == '-' || !check() || a.size() > 10 || b.size() > 8)
  {
    cout << "DU LIEU NHAP KHONG THOA YEU CAU CUA BAI TOAN\n";
    return;
  }
  x = stoll(a);
  y = stoll(b);
  q = 1;
  if (x > 10000000 || y > 10000000)
  {
    cout << "DU LIEU NHAP KHONG THOA YEU CAU CUA BAI TOAN\n";
    return;
  }
  for (int i = 0; i < b.size(); i++) q *= 10;
  k = __gcd (x * q + y, q);
  cout << x << ',' << b << " = " << (x * q + y) / k << '/' << q / k << '\n';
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
