/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>
#define TASK "KHACNHAU"
using namespace std;

bool check (int x)
{
    if (x < 2) return 0;
    if (x == 2 || x == 3) return 1;
    if (x % 2 == 0 || x % 3 == 0) return 0;
    for (int i = 5; i * i <= x; i += 6)
    {
        if (x % i == 0 || x % (i + 2) == 0) return 0;
    }
    return 1;
}

int x, n;
vector<int> res;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  if (fopen(TASK ".inp", "r")) 
  {
    freopen(TASK ".inp", "r", stdin);
    freopen(TASK ".out", "w", stdout);
  }
  cin >> x >> n;
  for (int i = 1; i <= n; i++)
  {
    if (i == x) continue;
    int k = __gcd(x, i);
    if (k == 1 || check(k)) res.push_back(i);
  }
  cout << res.size() << '\n';;
  for (auto x : res) cout << x << ' ';
  return 0;
}
