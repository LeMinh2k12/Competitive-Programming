/**
 *    author:  tourist
**/
#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;

int solve(int i)
{
  if (i == 0)
  {
    return 0;
  }
  if (i == 1)
  {
    return 1;
  }
  return (solve(i - 1) + solve(i - 2)) % MOD;
}
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  cout << solve(n);
  return 0;
}