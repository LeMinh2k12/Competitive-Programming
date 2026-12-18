/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, q, l, r, mx, l1, r1;

void solve()
{
  cin >> n >> q;
  vector<int> a(n);
  for (auto &x : a) cin >> x;
  while (q--)
  {
    cin >> l >> r;
    if (l == r)
    {
      cout << "Yes\n";
      continue;
    }
    l--;
    r--;
    mx = max_element(a.begin() + l, a.begin() + r + 1) - a.begin();
    l1 = r1 = mx;
    l1--;
    r1++;
    while (l1 >= l && a[l1] <= a[l1 + 1]) l1--;
    while (r1 <= r && a[r1] <= a[r1 - 1]) r1++;
    if (l1 == l - 1 && r1 == r + 1) cout << "Yes";
    else cout << "No";
    cout << '\n';
  }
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
