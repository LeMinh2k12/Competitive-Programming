/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, l, r;

long long solve(vector<int> a, int k)
{
    long long res = 0;
    int i = 0, j = n - 1;
    while (i < j)
    {
        if (a[i] + a[j] <= k)
        {
            res += (j - i);
            i++;
        }
        else j--;
    }
    return res;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> l >> r;
  vector<int> a(n);
  for (auto &x : a) cin >> x;
  cout << solve(a, r) - solve (a, l - 1);
  return 0;
}
