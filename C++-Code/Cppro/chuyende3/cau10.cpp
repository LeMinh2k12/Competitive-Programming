/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  for (int i = 1; i <= 19; ++i) 
  {
    int cnt = 0, num = 0;
    if (i <= 10) 
    {
      cnt = 10 - i;
      num = 2 * i - 1;
    } 
    else 
    {
      cnt = i - 10;
      num = 2 * (20 - i) - 1;
    }
    int res = i % 10; 
    for (int j = 0; j < cnt + num; ++j) 
    {
      if (j < cnt) cout << " ";
      else cout << res;
    }
    cout << '\n';
  }
  return 0;
}