/**
 *    author:  Lee Min Fan God Tourist
**/
#include <bits/stdc++.h>

using namespace std;

int tt = 1, a, b;

void solve()
{
  cin >> a >> b;
  int res = a * (b / 2); // tính theo chẳn <= y gần nhất
  if (b & 1) cout << res + a / 2;
  else cout << res; // TH res tính đc hết

}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
