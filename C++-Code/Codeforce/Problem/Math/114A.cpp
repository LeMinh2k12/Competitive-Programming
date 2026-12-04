/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>

using namespace std;

int tt = 1;
long long k, l;

void solve()
{
  cin >> k >> l;
  long long cnt = 0;
  while (l % k == 0) 
  {
    l /= k;
    cnt++;
  }
  if (l == 1) cout << "YES\n" << cnt - 1;
  else cout << "NO";
  cout << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  // /cin >> tt;
  while (tt--) solve(); 
  return 0;
}
