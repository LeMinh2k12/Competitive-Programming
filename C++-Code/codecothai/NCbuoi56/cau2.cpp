/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>
#pragma GCC target("avx2")
#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
using namespace std;

string k = "";
int p, n, res = 0;

bool check (string a, int b)
{
    long long x = 0;
    for (char c : a)
    {
        x = x * 10 + (c - '0');
        x %= b;
    }
    return (x == 0);
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> p >> n;
  while (k.size() < n)
  {
    k += '9';
    if (check(k, p)) res++;
    //cout << k << ' ' << check(k, n) << '\n';
  }
  cout << res;
  return 0;
}
