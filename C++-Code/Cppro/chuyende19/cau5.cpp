/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;
string res = "";

bool cmp(string a, string b)
{
    return a + b > b + a;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  vector<string> a(n);
  for (auto &x : a) cin >> x;
  sort (a.begin(), a.end(), cmp);
  for (auto x : a) res += x;
  for (auto x : res)
  {
    if (x != '0')
    {
        cout << res;
        exit(0);
    }
  }
  cout << 0;
  return 0;
}
