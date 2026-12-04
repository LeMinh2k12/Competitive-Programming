/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int x;

int calc()
{
    int sum = 0;
    while (x)
    {
        sum += (x % 10);
        x /= 10;
    }
    return sum;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> x;
  if (x % calc() == 0) cout <<"YES";
  else cout << "NO";
  return 0;
}