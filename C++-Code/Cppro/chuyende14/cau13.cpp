/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, res = 0;

vector<int> f;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  for (int x, i = 1; i <= n; i++)
  {
    cin >> x;
    int cnt = 0;
    for (int i = 2; i * i <= x; i++)
    {
        if (x % i == 0)
        {
            while (x % i == 0)
            {
                cnt++;
                x /= i;
            }
        }
    }
    if (x > 1) cnt++;   
    f.push_back(cnt);
    res += cnt;
  }
  cout << res - *max_element(f.begin(), f.end());
  return 0;
}