/**
 *   author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
#define fi first
#define se second
using namespace std;

int tt = 1, n;

bool ktm(int x)
{
  return ((x % 4 == 0 && x % 100 != 0) || x % 400 == 0);
}

bool kta(int x)
{
  return (x == 1 || x == 3 || x == 5 || x == 7 || x == 8 || x == 10 || x == 12);
}

bool check (pair<pair<int, int>, int> a)
{
  if (a.fi.fi < 1 || a.fi.se < 1 || a.fi.se > 12 || a.se < 1) return 0;
  if (a.fi.fi > 31) return 0; // ko ton tai
  if (a.fi.fi == 31 && !kta(a.fi.se)) return 0; // day 31 ko phai check thi skip
  if (a.fi.fi == 30 && a.fi.se == 2) return 0; // thang 2 ko co ngay 30 // day 30 nhung thang chuan thi skip
  if (a.fi.fi == 29 && a.fi.se == 2 && !ktm(a.se)) return 0; // cs 29 day vao thang 2 nhung ko phai nam nguan
  return 1;
}

bool cmp (pair<pair<int, int>, int> a, pair<pair<int, int>, int> b)
{
  if (a.se == b.se) // nam bang nhau
  {
    if (a.fi.se == b.fi.se) return a.fi.fi < b.fi.fi; // thang bang nhau thi sort theo day
    return a.fi.se < b.fi.se; // thi sort theo thang
  }
  return a.se < b.se; // sort theo nam
}
void solve()
{
  cin >> n;
  vector<pair<pair<int, int>, int>> a(n), b;
  for (auto &x : a)
  {
    cin >> x.fi.fi >> x.fi.se >> x.se;
    if (check(x)) b.push_back(x);
  }
  sort (b.begin(), b.end(), cmp);
  for (auto x : b) cout << x.fi.fi << ' ' << x.fi.se << ' ' << x.se << '\n';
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