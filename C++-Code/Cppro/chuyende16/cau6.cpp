/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, bl = 0, k = 0, res = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[n];
  pair<int, int> f[n]; // .fi sẽ lưu số abs (sl số 0 - sl số 1) .se sẽ lưu index của nó
  for (int i = 0; i < n; i++)
  {
    cin >> a[i];
    if (!a[i]) bl--;
    else bl++;
    f[i].first = bl;
    f[i].second = i;
  }
  sort (f, f + n); // sort cho con skibidi thứ i và i - 1 có số lượng toilet bằng nhau :)
  for (int i = 1; i < n; i++)
  {
    if (f[i].first != f[i - 1].first) k = i; // check nếu mà số lượng index kia kiểu ko bằng nhau thì chuyển dạng chc thế :))
    else res = max (res, abs(f[i].second - f[k].second));
  }
  cout << res;
  return 0;
}