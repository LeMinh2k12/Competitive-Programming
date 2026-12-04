/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;

vector<int> a(1e6 + 5, 0);

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  for (int x, i = 1; i <= n; i++)
  {
    cin >> x;
    for (int j = 2; j * j <= x; j++)
    {
        if (x % j == 0)
        {
            while (x % j == 0)
            {
                a[j]++;
                x /= j;
            }
        }
    }
    if (x > 1) a[x]++;
  } 
  // for (int i = 1; i <= 20; i++) cout << i << ' ' << a[i] << ' ';
  int res = 0;
  for (int i = 1; i <= 1e6 + 5; i++)
  {
    if (a[i] >= 2) res = i;
  }
  cout << res;
  return 0;
}