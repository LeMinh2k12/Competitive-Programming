/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int res = 0;
string a, b, k;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> a >> b;
  for (int i = 0; i <= a.size() - b.size(); i++)
  {
    k = a.substr(i, b.size());
    if (k == b)
    {
        //cout << i << ' ' << k << '\n';
        res++;
    }
  }
  cout << res;
  return 0;
}
