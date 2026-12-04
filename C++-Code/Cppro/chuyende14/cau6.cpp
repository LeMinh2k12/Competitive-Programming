/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;

vector<int> f;

int solve()
{
    set<int> st;
    for (int i = 1; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            st.insert(i);
            st.insert(n / i);
        }
    }
    return st.size();
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int res = solve();
  for (int i = 2; i * i <= n; i++)
  {
    if (n % i == 0)
    {
        while (n % i == 0)
        {
            f.push_back(i);
            n /= i;
        }
    }
  }
  if (n > 1) f.push_back(n);
  sort(f.begin(), f.end());
  // for (auto x : f) cout << x << '*';
  for (int i = 0; i < f.size() - 1; i++) cout << f[i] << '*';
  cout << f[f.size() - 1] << '\n' << res;
  return 0;
}